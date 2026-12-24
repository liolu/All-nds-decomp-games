/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[60];
} Copy240;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_020836e4;
extern s32 data_021105e8;
extern M2C_UNK data_02110648;
extern M2C_UNK data_021106b0;
extern M2C_UNK data_02110718;
extern M2C_UNK data_02110780;
extern M2C_UNK data_021107e8;
extern M2C_UNK data_02110850;

void func_020506d0(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];

    *(Copy240 *) sp0 = *(Copy240 *) &data_020836e4;
    func_020379c8(sp50, 0x18, data_021105e8 + 0xA);
    func_0202e0b8(sp0, &data_02110648);
    func_0202e0b8(sp28, &data_021106b0);
    func_0202e0b8(sp50, &data_02110718);
    func_0202e0b8(sp78, &data_02110780);
    func_0202e0b8(spA0, &data_021107e8);
    func_0202e0b8(spC8, &data_02110850);
    func_020383bc(0);
    func_0202e38c(3);
}
