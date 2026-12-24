/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af750();
void func_020af480();
extern M2C_UNK data_ov050_0222b9b8;

void func_ov050_022221a4(void *arg0) {
    func_020af750((s32) arg0, M2C_FIELD(arg0, s32 *, 0x68), 0x4C8, 7, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov050_0222b9b8));
}
