/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <aidl/vendor/strix/accessories/Accessories.h>
#include <aidl/vendor/strix/accessories/Accessory.h>
#include <aidl/vendor/strix/accessories/BnAccessories.h>
#include <vector>

namespace aidl {
namespace vendor {
namespace strix {
namespace accessories {

class MockAccessories : public Accessories {
  public:
    MockAccessories();
};

}  // namespace accessories
}  // namespace strix
}  // namespace vendor
}  // namespace aidl
