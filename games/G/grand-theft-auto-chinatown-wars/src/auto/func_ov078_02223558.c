/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_02223cec();
s32 func_ov078_02223924();
void func_020af480();
void func_ov078_022235b0();
extern M2C_UNK data_ov078_02231948;

void func_ov078_02223558(s32 arg0) {
    if (func_ov078_02223cec(arg0) != 0) {
        if (func_ov078_02223924(arg0) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231948));
            return;
        }
        func_ov078_022235b0(arg0);
    }
}
