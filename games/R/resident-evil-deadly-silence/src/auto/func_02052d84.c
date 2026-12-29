/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x55];
    s8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
    u8 unk_a3[0xd9];
    s32 unk_17c;
    u8 unk_180[0x4];
    s32 unk_184;
    s32 unk_188;
    u8 unk_18c[0x4];
    s32 unk_190;
} Obj;

s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */

void func_02052d84(void) {
    u8 temp_r0;

    ((Obj *) data_027e000c)->unk_188 = (s32) (((Obj *) data_027e000c)->unk_188 + ((Obj *) data_027e000c)->unk_17c);
    ((Obj *) data_027e000c)->unk_190 = (s32) (((Obj *) data_027e000c)->unk_190 + ((Obj *) data_027e000c)->unk_184);
    ((Obj *) data_027e000c)->unk_30  = (s32) ((s32) ((Obj *) data_027e000c)->unk_188 >> 0x10);
    ((Obj *) data_027e000c)->unk_38  = (s32) ((s32) ((Obj *) data_027e000c)->unk_190 >> 0x10);
    if (func_02075738(1, 0x200) != 0) {
        ((Obj *) data_027e000c)->unk_0a = (u8) (((Obj *) data_027e000c)->unk_0a | 0x20);
        ((Obj *) data_027e000c)->unk_91 = 0;
    }
    if (((Unk1 *) &data_02143cc0)->unk_f4d & 1) {
        temp_r0 = ((Obj *) data_027e000c)->unk_a2;
        if ((temp_r0 == 3) || (temp_r0 == 0xD)) {
            func_020b82fc(0x80);
        }
    } else if (((Obj *) data_027e000c)->unk_a2 == 8) {
        func_020b82fc(0x80);
    }
}
