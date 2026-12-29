/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4c];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

s32 func_02075738();
M2C_UNK func_01ffd214();          /* extern */
s32 func_01ffd2c4();              /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_020b8110();            /* extern */

void func_02040648(Obj *arg0) {
    s32 temp_z;
    u8 temp_r0;

    func_01ffd214(&data_02144c34, -8);
    if (func_02075738(0, 0x400) != 0) {
        arg0->unk_92 = (u8) (arg0->unk_92 + 1);
        func_020559cc(arg0, 3);
        arg0->unk_a2 = 0U;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 3;
        arg0->unk_a6 = 0x64;
        func_020b8110(0x73, 0);
    }
    temp_r0 = arg0->unk_a2;
    if (((u32) temp_r0 > 0xCU) && ((u32) temp_r0 < 0x19U)) {
        arg0->unk_44 = (s16) (arg0->unk_44 + 0x400);
        temp_z       = func_01ffd2c4(&data_02144c34, 0x400);
        arg0->unk_44 = (s16) (arg0->unk_44 - 0x400);
        if (temp_z != 0) {
            func_01ffd504(0x400);
        } else {
            func_01ffd504(0xC00);
        }
    }
    if (arg0->unk_a2 == 0xC) {
        func_020b8110(0x73, 0);
    }
    if (arg0->unk_a2 == 0x19) {
        func_020b8110(0x74, 0);
    }
}
