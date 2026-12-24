/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov055_022231dc();
void func_020af480();
extern M2C_UNK data_ov055_0222cd88;

void func_ov055_022225f8(s32 arg0) {
    func_ov055_022231dc(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov055_0222cd88));
}
