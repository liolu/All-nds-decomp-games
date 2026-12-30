/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtr_SerialBlob_Dtor[];
extern u8 NceAnimData_BaseDeleteDtor[];

u32 data_ov004_020c9bac[4] = {(u32) &SharedPtr_SerialBlob_Dtor, (u32) &NceAnimData_BaseDeleteDtor, 0x00000000, 0x00000000};
