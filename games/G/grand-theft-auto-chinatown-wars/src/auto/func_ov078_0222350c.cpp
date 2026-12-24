/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_02223cec(...);
void func_020abf64(...);
void func_020abf90(...);
void func_020ad598(...);
s32 func_ov078_02223924(...);
void func_020af480(...);
void func_ov078_022237a0(...);
extern M2C_UNK data_ov078_02231950;

void func_ov078_0222350c(s32 arg0) {
    if (func_ov078_02223cec(arg0) != 0) {
        func_020abf64(arg0 + 0x1C, 1);
        func_020abf90(arg0 + 0x1C, 0);
        func_020ad598(arg0 + 0x1C, 2);
        if (func_ov078_02223924(arg0) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231950));
            return;
        }
        func_ov078_022237a0(arg0);
    }
}
}
