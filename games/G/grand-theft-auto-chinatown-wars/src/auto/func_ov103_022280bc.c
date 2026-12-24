/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
s32 func_ov103_0222813c();
void func_ov103_0222808c();
void func_ov103_02228144();
void func_ov103_022285b8();
void func_ov103_0222860c();
void func_ov103_02228a6c();
extern M2C_UNK data_ov103_0222e458;

void func_ov103_022280bc(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0xDE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDE4) + 1);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0xDE8);
    if (temp_r1 >= 3) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xDE4) >= 0x12) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov103_0222e458));
        }
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0xDE4) >= (s32) * (s32 *) func_ov103_0222813c((s32) (arg0 + 0xDEC), temp_r1)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xDE8);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_ov103_0222808c(arg0);
                break;
            case 1:
                func_ov103_02228144((s32) arg0);
                func_ov103_022285b8((s32) arg0);
                break;
            case 2:
                func_ov103_0222860c((s32) arg0);
                func_ov103_02228a6c((s32) arg0);
                break;
        }
        M2C_FIELD(arg0, s32 *, 0xDE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xDE8) + 1);
    }
}
