/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204308();                      /* extern */
s32 func_ov001_022043bc();                 /* extern */
M2C_UNK func_ov001_022043f8();  /* extern */
M2C_UNK func_ov001_02204544();                      /* extern */
M2C_UNK func_ov001_02204698();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_02206f40();                          /* extern */
s32 func_ov001_02206f4c();                          /* extern */
s32 func_ov001_02206f5c();                       /* extern */
M2C_UNK func_ov001_02206fac();                      /* extern */
s32 func_ov001_02206fe0();                 /* extern */
M2C_UNK func_ov001_02210968();                      /* extern */
M2C_UNK func_ov001_02214b74();              /* extern */
M2C_UNK func_ov001_022154c4();              /* extern */
extern M2C_UNK data_ov001_02219f08;
extern M2C_UNK data_ov001_02219f24;
extern M2C_UNK data_ov001_02219f34;
extern M2C_UNK data_ov001_02219f48;
extern M2C_UNK data_ov001_02219f5c;
extern M2C_UNK data_ov001_02219f70;
extern M2C_UNK data_ov001_02219f84;
extern M2C_UNK data_ov001_02219f9c;
extern M2C_UNK data_ov001_02219fb4;
extern M2C_UNK data_ov001_02219fcc;
extern M2C_UNK data_ov001_02219fe4;
extern M2C_UNK data_ov001_02219ffc;
extern M2C_UNK data_ov001_0221a014;
extern M2C_UNK data_ov001_0221a028;
extern s32 data_ov001_0221d878;
extern M2C_UNK func_02134648;
extern M2C_UNK func_02134684;
extern M2C_UNK func_021346c0;
extern M2C_UNK func_021346fc;
extern M2C_UNK func_021347b0;
extern M2C_UNK func_021347e8;
extern M2C_UNK func_02134898;
extern M2C_UNK func_02134a00;
extern M2C_UNK func_02134a3c;
extern M2C_UNK func_ov001_022075f0;

void func_ov001_02207488(void) {
    s32 temp_r0;

    func_ov001_02210968();
    func_ov001_02206fac();
    func_ov001_02204544();
    func_ov001_02204698();
    func_ov001_02204308();
    if ((func_ov001_02206f40() == 1) && (func_ov001_02206f5c(2) != 0)) {
        data_ov001_0221d878 = func_ov001_02206fe0(&data_ov001_02219f24);
    } else {
        data_ov001_0221d878 = func_ov001_02206fe0(*((M2C_UNK *) ((s8 *) &data_ov001_02219f08 + (func_ov001_02206f40() * 4))));
    }
    func_ov001_02214b74(1, func_ov001_022043bc(&data_ov001_02219f34));
    func_ov001_02214b74(0, func_ov001_022043bc(&data_ov001_02219f48));
    func_ov001_022043f8(&data_ov001_02219f5c, &func_02134a00);
    func_ov001_022043f8(&data_ov001_02219f70, &func_02134684);
    func_ov001_022043f8(&data_ov001_02219f84, &func_021347e8);
    func_ov001_022043f8(&data_ov001_02219f9c, &func_021346fc);
    func_ov001_022043f8(&data_ov001_02219fb4, &func_02134a3c);
    func_ov001_022043f8(&data_ov001_02219fcc, &func_02134648);
    func_ov001_022043f8(&data_ov001_02219fe4, &func_021347b0);
    func_ov001_022043f8(&data_ov001_02219ffc, &func_021346c0);
    temp_r0 = func_ov001_02206f4c();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov001_022043f8(&data_ov001_0221a014, &func_02134898);
            break;
        case 1:
            func_ov001_022043f8(&data_ov001_0221a028, &func_02134898);
            break;
    }
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    func_ov001_022154c4(1, 2);
    func_ov001_022154c4(0, 2);
    func_ov001_02206ee4(&func_ov001_022075f0);
}
