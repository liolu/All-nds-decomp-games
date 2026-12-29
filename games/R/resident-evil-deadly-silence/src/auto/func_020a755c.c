/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk2;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0xe];
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0x18];
    u8 unk_c0;
} Obj;

void func_01ffd504();
void func_020a985c();
M2C_UNK func_020a98f4();                      /* extern */
M2C_UNK func_020a99ac();                      /* extern */
M2C_UNK func_020ad960();                            /* extern */

void func_020a755c(Obj *arg0) {
    u32 temp_r0;

    if (arg0->unk_93 == 0) {
        if ((((Unk1 *) &data_0213bdcc)->unk_44 & 0x40) || (arg0->unk_c0 & 0x80)) {
            ((Unk2 *) &data_0213daa8)->unk_74 = (u16) (((Unk2 *) &data_0213daa8)->unk_74 | 0x40);
        }
        arg0->unk_c0 = (u8) (arg0->unk_c0 & ~0x80);
        func_020ad960();
    }
    temp_r0 = arg0->unk_92 - 0x64;
    switch (temp_r0) {
        case 0:
            func_020a99ac(arg0);
            return;
        case 1:
            func_020a99ac(arg0);
            return;
        case 2:
            func_020a98f4(arg0);
            if ((u32) arg0->unk_a2 > 3U) {
                arg0->unk_a6 = 0x1E;
            }
            func_01ffd504(0x800);
            return;
        case 3:
            func_020a98f4(arg0);
            if ((u32) arg0->unk_a2 > 3U) {
                arg0->unk_a6 = 0x1E;
            }
            func_01ffd504(0);
            return;
        case 4:
            func_020a985c(arg0);
            return;
    }
}
