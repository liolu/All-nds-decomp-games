/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s16 h[3];
} Rec6;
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
extern M2C_UNK data_02082740;
extern M2C_UNK data_020b77b2;
extern s16 data_020b77b4[];
extern s32 data_0210db50;
extern M2C_UNK data_0210dba8;
extern M2C_UNK data_0210dc10;
extern M2C_UNK data_0210dc78;
extern M2C_UNK data_0210dce0;
extern M2C_UNK data_0210dd48;

void func_0203eaa0(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];

    *(Copy200 *) sp0 = *(Copy200 *) &data_02082740;
    func_020379c8(sp28, 0x18, (s32) * (s16 *) ((s8 *) &((Rec6 *) &data_020b77b2)[data_0210db50]));
    func_020379c8(sp0, 0x18, (s32) data_020b77b4[data_0210db50 * 3]);
    func_0202e0b8(sp0, &data_0210dba8);
    func_0202e0b8(sp28, &data_0210dc10);
    func_0202e0b8(sp78, &data_0210dce0);
    func_0202e0b8(spA0, &data_0210dd48);
    func_0202e0b8(sp50, &data_0210dc78);
    func_020383bc(0);
    func_0202e38c(3);
}
