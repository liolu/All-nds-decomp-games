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
extern M2C_UNK data_020832c8;
extern s16 data_0210faa0;
extern M2C_UNK data_0210fbe8;
extern M2C_UNK data_0210fc50;
extern M2C_UNK data_0210fcb8;
extern M2C_UNK data_0210fd20;
extern M2C_UNK data_0210fd88;
extern M2C_UNK data_0210fdf0;
extern M2C_UNK data_0210fe58;

void func_0204b978(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];
    s32 spF0[10];

    *(Copy280 *) sp0 = *(Copy280 *) &data_020832c8;
    func_020379c8(sp28, 0x18, data_0210faa0 + 0xA);
    func_020379c8(sp78, 0x18, data_0210faa0);
    func_0202e0b8(sp0, &data_0210fbe8);
    func_0202e0b8(sp28, &data_0210fc50);
    func_0202e0b8(sp50, &data_0210fcb8);
    func_0202e0b8(sp78, &data_0210fd20);
    func_0202e0b8(spC8, &data_0210fdf0);
    func_0202e0b8(spF0, &data_0210fe58);
    func_0202e0b8(spA0, &data_0210fd88);
    func_020383bc(0);
    func_0202e38c(3);
}
