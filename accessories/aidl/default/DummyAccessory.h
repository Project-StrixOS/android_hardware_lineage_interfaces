/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <aidl/vendor/strix/accessories/Accessory.h>
#include <aidl/vendor/strix/accessories/BnAccessory.h>

namespace aidl {
namespace vendor {
namespace strix {
namespace accessories {

/**
 * Dummy accessory.
 */
class DummyAccessory : public Accessory {
  public:
    DummyAccessory() = delete;
    DummyAccessory(const Accessory&) = delete;
    DummyAccessory(const AccessoryInfo& accessoryInfo);

    ::ndk::ScopedAStatus setEnabled(bool enabled) override;
};

}  // namespace accessories
}  // namespace strix
}  // namespace vendor
}  // namespace aidl
