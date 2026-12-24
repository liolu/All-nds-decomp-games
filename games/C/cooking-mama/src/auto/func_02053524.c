/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[50];
} Copy200;

typedef struct {
    s32 w[48];
} Copy192;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_020839e8;
extern s16 data_020bb258[];
extern s16 data_020bb25a[];
extern s16 data_02110da8;
extern M2C_UNK data_02110de8;
extern M2C_UNK data_02110e50;
extern M2C_UNK data_02110eb8;
extern M2C_UNK data_02110f20;
extern M2C_UNK data_02110f88;

void func_02053524(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];

    *(Copy200 *) sp0 = *(Copy200 *) &data_020839e8;
    func_020379c8(sp0, 0x18, (s32) data_020bb258[data_02110da8 * 4]);
    func_020379c8(sp28, 0x18, (s32) data_020bb25a[data_02110da8 * 4]);
    func_0202e0b8(sp0, &data_02110de8);
    func_0202e0b8(sp28, &data_02110e50);
    func_0202e0b8(sp50, &data_02110eb8);
    func_0202e0b8(sp78, &data_02110f20);
    func_0202e0b8(spA0, &data_02110f88);
    func_020383bc(0);
    func_0202e38c(3);
}
