/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4580();
void func_ov050_02227c9c();
void func_ov050_0222519c();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov050_0222b7c8;

void func_ov050_02227c68(s32 arg0) {
    func_020b4580((s32) &data_021ebfe8, 1);
    func_ov050_02227c9c(arg0 + 0x4A0);
    func_ov050_0222519c(arg0 + 0x8C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b7c8));
}
