/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082e74;
extern s32 data_0210ef28;
extern M2C_UNK data_0210efd4;
extern M2C_UNK data_0210f03c;
extern M2C_UNK data_0210f0a4;
extern M2C_UNK data_0210f10c;

void func_020465b8(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082e74;
    func_020379c8(sp28, 0x18, data_0210ef28 + 0xA);
    func_0202e0b8(sp0, &data_0210efd4);
    func_0202e0b8(sp28, &data_0210f03c);
    func_0202e0b8(sp50, &data_0210f0a4);
    func_0202e0b8(sp78, &data_0210f10c);
    func_020383bc(0);
    func_0202e38c(3);
}
