/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

package vendor.strix.accessories;

import vendor.strix.accessories.DataLinkType;

/**
 * Information about the link used to exchange data with an accessory.
 */
@VintfStability
parcelable DataLinkInfo {
    /**
     * The type of the link.
     */
    DataLinkType type;

    /**
     * The data link ID of the accessory, see DataLinkType for its format.
     */
    String id;
}
