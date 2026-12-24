/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
void func_020a75ac();
void func_020b7b9c();
void func_020a6f74();
void func_020ad658();
void func_020b7cc0();
void func_02001c54();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov107_0222c6e0;

void func_ov107_0222905c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];

    func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, arg1, 0, /* extra? */ 1, /* extra? */ 0);
    func_020b785c(arg0 + 0x1C, (s32) sp8);
    func_02016c74((s32) sp8);
    func_020a6d30(arg0 + 0x1C, arg2, 1, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ad658(arg0 + 0x1C, 0x18);
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_02001c54(arg0 + 0x2C, arg2);
    M2C_FIELD(arg0, s32 *, 0x38) = arg3;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov107_0222c6e0));
}
