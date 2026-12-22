/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202b980();                        /* extern */
M2C_UNK func_020393cc(); /* extern */
extern s32 data_0207f96c;
extern s32 data_0207f970;
extern s32 data_0207f974;
extern s32 data_0207f978;

void func_020464f0(void *arg0) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f978);
    func_020393cc(arg0, 0, 0xCD, 0x92, 0xA, 0x33, 0x2D, temp_r4, func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f974),
                  6);
    temp_r7 = func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f970);
    func_020393cc(arg0, 1, 0xE0, 0, 0xA, 0x20, 0x20, temp_r7, func_0202b980(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f96c), 6);
}
