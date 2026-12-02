/*
 *  Copyright (C) 2026 Team Kodi
 *  This file is part of Kodi - https://kodi.tv
 *
 *  SPDX-License-Identifier: GPL-2.0-or-later
 *  See LICENSES/README.md for more information.
 */

#include "Descriptors.h"

#include <sys/syscall.h>
#include <unistd.h>

void KODI::UTILS::POSIX::CloseDescriptorsFrom(int first)
{
#ifdef SYS_close_range
  if (syscall(SYS_close_range, first, ~0U, 0) == 0)
    return;
#endif

  const long limit = sysconf(_SC_OPEN_MAX);
  for (long fd = first; fd < limit; fd++)
    close(static_cast<int>(fd));
}
