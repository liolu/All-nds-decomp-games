#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK CmpFile_Destruct(s32);                   /* extern */
M2C_UNK ArchiveRes_DestructBase(s32);                   /* extern */

s32 EffectImage_DeleteDtor(s32 arg0) {
    CmpFile_Destruct(arg0 + 0x10);
    ArchiveRes_DestructBase(arg0);
    MSL_OperatorDelete(arg0);
    return arg0;
}
