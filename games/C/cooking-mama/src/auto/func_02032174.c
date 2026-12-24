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
extern M2C_UNK data_02081d30;
extern s16 data_020b0618[];
extern s16 data_020b061a[];
extern s32 data_0210b54c;
extern M2C_UNK data_0210b66c;
extern M2C_UNK data_0210b6d4;
extern M2C_UNK data_0210b73c;
extern M2C_UNK data_0210b7a4;
extern M2C_UNK data_0210b80c;

void func_02032174(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];

    *(Copy200 *) sp0 = *(Copy200 *) &data_02081d30;
    func_020379c8(sp0, 0x18, (s32) data_020b061a[data_0210b54c * 4]);
    func_020379c8(sp28, 0x18, (s32) data_020b0618[data_0210b54c * 4]);
    func_0202e0b8(sp0, &data_0210b66c);
    func_0202e0b8(sp28, &data_0210b6d4);
    func_0202e0b8(sp50, &data_0210b73c);
    func_0202e0b8(sp78, &data_0210b7a4);
    func_0202e0b8(spA0, &data_0210b80c);
    func_020383bc(0);
    func_0202e38c(3);
}
