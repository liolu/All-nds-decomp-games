/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x15];
    u8 unk_15;
} Obj;

M2C_UNK func_020fdbf8();                            /* extern */
M2C_UNK func_020fdc10(M2C_UNK, s32, s32);           /* extern */
s32 func_020fec4c(s32, s32);                        /* extern */

void func_0200557c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r6_2;
    u8 temp_r2;
    Unk1 *temp_r6;

    if (data_02137264 != NULL) {
        temp_r2 = ((Obj *) data_02137264)->unk_15;
        if (temp_r2 != 0) {
            temp_r6   = (Unk1 *) ((M2C_UNK *) ((s8 *) &data_0211b0c0 + (temp_r2 * 0x10)));
            temp_r6_2 = func_020fec4c(temp_r6->unk_08 << 0xC, arg1 << 0xC);
            func_020fdc10(arg0, temp_r6_2, func_020fec4c(temp_r6->unk_0a << 0xC, arg2 << 0xC));
            return;
        }
        func_020fdbf8(arg0);
    }
}
