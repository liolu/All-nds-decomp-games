/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov094_0222300c();
void func_020af480();
extern M2C_UNK data_ov094_02226418;

void func_ov094_02222ff4(s32 arg0) {
    func_ov094_0222300c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_02226418));
}
