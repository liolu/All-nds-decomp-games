/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c54();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_020abd84();
void func_020a6cf8();
void func_020a7564();
void func_020abffc();
void func_020ac300();
void func_020a6f74();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_022248c8;

void func_ov079_022231d0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp8[3];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        func_02001c54(arg0 + 0x28, arg2);
        M2C_FIELD(arg0, s8 *, 0x25) = 0;
        M2C_FIELD(arg0, u8 *, 0x24) = 1U;
        func_020bceb8(sp0, &data_021ebfe9, 0xA, 0);
        func_020abc28(arg0 + 0x1C, sp0);
        func_02016c68(sp0);
        func_020acb28(arg0 + 0x1C, 1);
        func_020abd84(arg0 + 0x1C, arg1, 0);
        func_020a6cf8(sp8, &data_021ec67c);
        func_020a7564(arg0 + 0x1C, sp8);
        func_020abffc(arg0 + 0x1C, 5, 0xE, 0);
        func_020ac300(arg0 + 0x1C, 0);
        func_020a6f74(arg0 + 0x1C, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov079_022248c8));
    }
}
