/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082cf4;
extern M2C_UNK data_020b855e;
extern s32 data_0210e7d4;
extern M2C_UNK data_0210e924;
extern M2C_UNK data_0210e98c;
extern M2C_UNK data_0210e9f4;
extern M2C_UNK data_0210ea5c;

void func_02044914(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082cf4;
    func_020379c8(sp0, 0x18, (s32) * ((s16 *) ((s8 *) &data_020b855e + (data_0210e7d4 * 0xA))));
    func_0202e0b8(sp0, &data_0210e924);
    func_0202e0b8(sp28, &data_0210e98c);
    func_0202e0b8(sp50, &data_0210e9f4);
    func_0202e0b8(sp78, &data_0210ea5c);
    func_020383bc(0);
    func_0202e38c(3);
}
