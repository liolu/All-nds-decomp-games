/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[10];
} Copy40;

void func_0202e404();
s32 func_0202b024();
s32 func_0202b014();
s32 func_0202f564();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_02082170;
extern M2C_UNK data_020b5e6c;
extern s32 data_0210c8f0;
extern s32 data_0210c8fc;
extern M2C_UNK data_0210c900;
extern M2C_UNK data_0210c980;
extern M2C_UNK func_02037cc4;
extern M2C_UNK func_02037d78;

void func_02037fd8(s32 arg0) {
    s32 sp4[10];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;

    *(Copy40 *) sp4 = *(Copy40 *) &data_02082170;
    func_0202e0b8(sp4, &data_0210c980);
    func_0202e404(1, 2, 0, 2, &data_020b5e6c);
    temp_r0                                = func_0202b024(4, &data_0210c980, 0, -1, 9);
    M2C_FIELD(&data_0210c900, s32 *, 0x14) = temp_r0;
    func_0202b014(temp_r0, 0x80, 0x60, 1);
    M2C_FIELD(M2C_FIELD(&data_0210c900, s32 *, 0x14), u16 *, 0xE) = 0U;
    M2C_FIELD(M2C_FIELD(&data_0210c900, s32 *, 0x14), u16 *, 0xC) =
        (u16) M2C_FIELD(M2C_FIELD(&data_0210c900, s32 *, 0x14), u16 *, 0xE);
    M2C_FIELD(M2C_FIELD(&data_0210c900, s32 *, 0x14), s16 *, 0x1A) = 0;
    temp_r3                                                        = data_0210c8fc | 2;
    data_0210c8fc                                                  = temp_r3;
    temp_r0_2                                  = func_0202f564(&func_02037d78, 0x15, &data_0210c8fc, temp_r3);
    data_0210c8f0                              = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 0x20)          = arg0;
    M2C_FIELD(data_0210c8f0, s16 *, 0x24)      = 0;
    M2C_FIELD(data_0210c8f0, M2C_UNK **, 0x14) = &func_02037cc4;
}
