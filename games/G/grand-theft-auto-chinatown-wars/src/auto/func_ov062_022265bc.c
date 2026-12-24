/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov062_02225170();
void func_ov062_02225384();
void func_020af480();
extern M2C_UNK data_ov062_02228a90;

void func_ov062_022265bc(s32 arg0) {
    func_ov062_02225170(arg0 + 0xAC);
    func_ov062_02225384(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228a90));
}
