/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[70];
} Copy280;

typedef struct {
    s32 w[68];
} Copy272;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02081f58;
extern void *data_0210bc74;
extern M2C_UNK data_0210bdd4;
extern M2C_UNK data_0210be3c;
extern M2C_UNK data_0210bea4;
extern M2C_UNK data_0210bf0c;
extern M2C_UNK data_0210bf74;
extern M2C_UNK data_0210bfdc;
extern M2C_UNK data_0210c044;

void func_020367f0(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];
    s32 spF0[10];

    *(Copy280 *) sp0 = *(Copy280 *) &data_02081f58;
    func_020379c8(sp28, 0x18, (s32) M2C_FIELD(data_0210bc74, s16 *, 8));
    func_020379c8(sp50, 0x18, (s32) M2C_FIELD(data_0210bc74, s16 *, 0xA));
    func_020379c8(sp78, 0x18, (s32) M2C_FIELD(data_0210bc74, s16 *, 0xC));
    func_0202e0b8(sp0, &data_0210bdd4);
    func_0202e0b8(sp28, &data_0210be3c);
    func_0202e0b8(sp50, &data_0210bea4);
    func_0202e0b8(sp78, &data_0210bf0c);
    func_0202e0b8(spC8, &data_0210bfdc);
    func_0202e0b8(spF0, &data_0210c044);
    func_0202e0b8(spA0, &data_0210bf74);
    func_020383bc(0);
    func_0202e38c(3);
}
