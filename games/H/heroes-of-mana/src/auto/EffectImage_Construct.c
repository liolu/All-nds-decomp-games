#include "m2c.h"

M2C_UNK CmpFile_Construct(s32);                   /* extern */
M2C_UNK ArchiveRes_Construct();                      /* extern */
extern M2C_UNK data_ov004_020cf868;

M2C_UNK **EffectImage_Construct(M2C_UNK **arg0) {
    ArchiveRes_Construct();
    *arg0 = &data_ov004_020cf868;
    CmpFile_Construct((u8 *) arg0 + 0x10);
    return arg0;
}
