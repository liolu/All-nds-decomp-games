/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtr_SerialBlob_Dtor[];
extern u8 SerialBlob_DeleteDtor[];

u32 data_ov004_020cf81c[11] = {0x7461642F,
                               0x72412F61,
                               0x76696863,
                               0x61732E65,
                               0x00000072,
                               0x00000000,
                               0x00000000,
                               (u32) &SharedPtr_SerialBlob_Dtor,
                               (u32) &SerialBlob_DeleteDtor,
                               0x00000000,
                               0x00000000};
