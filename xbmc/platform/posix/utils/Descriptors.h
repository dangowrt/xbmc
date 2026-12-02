/*
 *  Copyright (C) 2026 Team Kodi
 *  This file is part of Kodi - https://kodi.tv
 *
 *  SPDX-License-Identifier: GPL-2.0-or-later
 *  See LICENSES/README.md for more information.
 */

#pragma once

namespace KODI::UTILS::POSIX
{

/**
 * Close every file descriptor from \p first upwards, in a child between
 * fork() and exec().
 */
void CloseDescriptorsFrom(int first);

} // namespace KODI::UTILS::POSIX
