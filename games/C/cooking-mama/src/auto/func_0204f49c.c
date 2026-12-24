/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[50];
} Copy200;

typedef struct {
    s32 w[48];
} Copy192;

s32 func_0202f368();
void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_020835e4;
extern s32 data_021102c8;
extern M2C_UNK data_021103e0;
extern M2C_UNK data_02110448;
extern M2C_UNK data_021104b0;
extern M2C_UNK data_02110518;
extern M2C_UNK data_02110580;

void func_0204f49c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];

    func_0202f368();
    *(Copy200 *) sp0 = *(Copy200 *) &data_020835e4;
    func_020379c8(sp0, 0x18, data_021102c8 + 0xA);
    if (data_021102c8 == 0xB) {
        func_020379c8(sp28, 21, 0);
    } else {
        func_020379c8(sp28, 0x15, 1);
    }
    func_0202e0b8(sp0, &data_021103e0);
    func_0202e0b8(sp28, &data_02110448);
    func_0202e0b8(sp78, &data_02110518);
    func_0202e0b8(spA0, &data_02110580);
    func_0202e0b8(sp50, &data_021104b0);
    func_020383bc(0);
    func_0202e38c(3);
}
