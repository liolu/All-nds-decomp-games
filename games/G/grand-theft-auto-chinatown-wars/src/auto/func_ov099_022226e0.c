/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov099_022232c4();
void func_020af480();
extern M2C_UNK data_ov099_02228500;

void func_ov099_022226e0(s32 arg0) {
    func_ov099_022232c4(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228500));
}
