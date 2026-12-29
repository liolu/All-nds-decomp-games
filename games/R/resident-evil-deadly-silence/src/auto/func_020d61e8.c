/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x51];
    s8 unk_51;
    u8 unk_52;
    u8 unk_53[0x2];
    u8 unk_55;
    u8 unk_56;
    u8 unk_57;
    u8 unk_58;
    u8 unk_59;
} Obj;

u8 func_020133a8(M2C_UNK);                          /* extern */
s32 func_020b8324(M2C_UNK);                         /* extern */
s32 func_020c4778(M2C_UNK);                         /* extern */
s32 func_020d6060(M2C_UNK);                         /* extern */

s32 func_020d61e8(void) {
    s32 var_r0;
    u8 temp_r0;

    ((Obj *) &data_0213b890)->unk_51 = 2;
    if (((Obj *) &data_0213b890)->unk_55 == 0) {
        ((Obj *) &data_0213b890)->unk_55 = 1U;
        ((Obj *) &data_0213b890)->unk_59 = 0U;
        ((Obj *) &data_0213b890)->unk_57 = 0U;
        ((Obj *) &data_0213b890)->unk_52 = 0U;
        return 0;
    }
    if (((Obj *) &data_0213b890)->unk_59 == 0) {
        if (((Unk1 *) &data_0213ad3c)->unk_00 & 1) {
            ((Obj *) &data_0213b890)->unk_57 = (u8) (((Obj *) &data_0213b890)->unk_57 + 1);
            if ((u32) ((Obj *) &data_0213b890)->unk_57 > 0xB4U) {
                ((Obj *) &data_0213b890)->unk_59 = 1U;
            }
        } else {
            ((Obj *) &data_0213b890)->unk_57 = 0U;
        }
    }
    temp_r0 = func_020133a8(1);
    if (temp_r0 == -1U) {
        if (((Unk1 *) &data_0213ad3c)->unk_02 & 0x20) {
            func_020c4778(2);
            return func_020b8324(0xE);
        }
        if (func_020d6060(0) != 0) {
            func_020c4778(4);
        }
        var_r0 = ((Unk1 *) &data_0213ad3c)->unk_02 & 0xC;
        if (var_r0 != 0) {
            ((Obj *) &data_0213b890)->unk_52 = (u8) (((Obj *) &data_0213b890)->unk_52 ^ 1);
            return func_020b8324(0xC);
        }
        /* Duplicate return node #18. Try simplifying control flow for better match */
        return var_r0;
    }
    if (temp_r0 == ((Obj *) &data_0213b890)->unk_52) {
        return func_020c4778(4);
    }
    ((Obj *) &data_0213b890)->unk_52 = temp_r0;
    var_r0                           = func_020b8324(0xC);
    return var_r0;
}
