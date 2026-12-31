/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02065b4c(void *);
void func_02065c18(void *);
void func_02065d08(void *);
void func_02065df4(void *);
void func_02065e94(void *);
void func_020654bc(void *);
void func_02065678(void *);
void func_020656a0(void *);
void func_020656c8(void *);

void func_02063a7c(void *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x66C) - 0x1A);
    switch (temp_r1) {
    case 5:
        (*(void (**)(void *)) (*(u32 *) arg0 + 0x2C8))(arg0);
        return;
    case 0:
        (*(void (**)(void *)) (*(u32 *) arg0 + 0x2CC))(arg0);
        return;
    case 1:
        func_02065b4c(arg0);
        return;
    case 2:
        func_02065c18(arg0);
        return;
    case 3:
        func_02065d08(arg0);
        return;
    case 4:
        func_02065df4(arg0);
        return;
    case 6:
        func_02065e94(arg0);
        return;
    case 7:
        func_020654bc(arg0);
        return;
    case 8:
        func_02065678(arg0);
        return;
    case 9:
        func_020656a0(arg0);
        return;
    case 10:
        func_020656c8(arg0);
        return;
    }
}
