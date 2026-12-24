/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_020834f0;
extern M2C_UNK data_020ba4d0;
extern s32 data_021100d0;
extern M2C_UNK data_02110128;
extern M2C_UNK data_02110190;
extern M2C_UNK data_021101f8;
extern M2C_UNK data_02110260;

void func_0204d77c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_020834f0;
    func_020379c8(sp28, 0x18, (s32) * ((s16 *) ((s8 *) &data_020ba4d0 + (data_021100d0 * 0xA))));
    func_0202e0b8(sp0, &data_02110128);
    func_0202e0b8(sp28, &data_02110190);
    func_0202e0b8(sp50, &data_021101f8);
    func_0202e0b8(sp78, &data_02110260);
    func_020383bc(0);
    func_0202e38c(3);
}
