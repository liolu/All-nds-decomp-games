/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e894();    /* extern */
M2C_UNK func_0200e8ec();                      /* extern */
s32 func_02013008();                         /* extern */
M2C_UNK func_02014f08();                      /* extern */
M2C_UNK func_02014fb0(); /* extern */
M2C_UNK func_02014fcc();    /* extern */
M2C_UNK func_02014fe4(); /* extern */
s32 func_020217c8(); /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern s32 data_0213d88c;
extern M2C_UNK data_ov007_022bdb28;
extern M2C_UNK data_ov007_022c9334;
extern M2C_UNK func_020821a0;
extern M2C_UNK func_ov000_021dafc8;

void func_02081d10(void *arg0) {
    void *temp_r4;

    temp_r4 = arg0 + 0xD0;
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d88c, &data_ov007_022c9334, &data_ov007_022bdb28) == 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4)  = &func_ov000_021dafc8;
    M2C_FIELD(arg0, s32 *, 0x38)    = 0x4900;
    M2C_FIELD(arg0, s16 *, 0x84)    = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg0, u16 *, 0x13C);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(arg0, u16 *, 0x13E);
    func_0200e8ec(arg0);
    func_0200e894(arg0, 0, 0);
    func_02014fe4(arg0, 0xB, &func_020821a0, 0);
    func_02014fcc(arg0, 0x64, 4);
    func_02014fb0(arg0, 0, 0, 0);
    func_02014f08(arg0);
    M2C_FIELD(arg0, s16 *, 0x18)    = (s16) (func_02013008(0x1E) + 0x1E);
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_02013008(0x1E);
}
