/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020bf11c();
void func_020a854c();
void func_ov050_02226db4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b518;

void func_ov050_02226d54(s32 arg0) {
    func_020af454(arg0);
    func_020bf11c((s32) &data_021ebfe9, 1);
    func_020a854c((s32) &data_021ec7a8, 0x4D3, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    M2C_FIELD(arg0, s32 *, 0x51C) = 0;
    M2C_FIELD(arg0, s8 *, 0x809)  = 0;
    func_ov050_02226db4(arg0 + 0x620);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b518));
}
