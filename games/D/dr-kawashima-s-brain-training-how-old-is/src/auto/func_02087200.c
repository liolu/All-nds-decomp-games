/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204ffc0();                     /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_020693d8(); /* extern */
M2C_UNK func_02069488();                      /* extern */
M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                      /* extern */
extern M2C_UNK data_020d5014;
extern M2C_UNK data_020d502c;
extern M2C_UNK data_020d5044;
extern M2C_UNK data_020d5060;
extern M2C_UNK data_020d5080;
extern M2C_UNK data_020d509c;
extern M2C_UNK data_020d50b8;
extern M2C_UNK data_020d50d8;
extern M2C_UNK data_020d50f4;
extern M2C_UNK data_020d5110;
extern M2C_UNK data_020d512c;
extern M2C_UNK data_020d5148;
extern u8 data_020dd96c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;

void func_02087200(void *arg0) {
    *(s32 *) 0x04000000 &= ~0x1F00;
    *(s32 *) 0x04001000 &= ~0x1F00;
    func_0204ffc0(0);
    if (data_020dd96c != 0) {
        *(u16 *) 0x04000304 &= ~0x8000;
    }
    func_02067760(&data_020d5014, &func_02004730, 0, 0, 0);
    func_02067760(&data_020d502c, &func_020046d0, 0, 0, 0);
    *(s16 *) 0x05000000 = 0x7FFF;
    *(s16 *) 0x05000400 = 0x7FFF;
    *(s16 *) 0x05000042 = 0;
    *(s16 *) 0x05000442 = 0;
    func_02067760(&data_020d5044, &func_02004504, 0x4000, 0x4000, 0x2000);
    func_02067760(func_0206763c(&data_020d5060, -1), &func_02004504, 0, 0x6000, 0);
    func_02067760(&data_020d5080, &func_02004670, 0, 0, 0);
    func_02067760(&data_020d509c, &func_020044ac, 0x4000, 0x4000, 0x2000);
    func_02067760(func_0206763c(&data_020d50b8, -1), &func_020044ac, 0, 0x6000, 0);
    func_02067760(&data_020d50d8, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d50f4, &data_020d5110);
    func_020693d8(arg0, 1, 0, &data_020d512c, &data_020d5148);
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1300);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1300);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 0, 0xE0, 0x80, 0x20, 0x40);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x880) = 0;
    M2C_FIELD(arg0, s32 *, 0xBB0) = 0;
}
