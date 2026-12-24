/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b400c();
void func_020a3818();
s32 func_ov099_02221e74();
void func_ov099_02221e4c();
void func_020a2660();
void func_01fff558();
void func_ov099_02221f48();
void func_02002a58();
extern M2C_UNK data_ov099_02227d28;
extern M2C_UNK data_ov099_02227d58;
extern M2C_UNK data_ov099_02228580;
extern M2C_UNK data_ov099_02228a00;

void func_ov099_02221dc0(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020b400c(sp18, arg0 + 0x90);
    func_020a3818(sp20, &data_ov099_02227d28);
    func_020a3818(sp2C, &data_ov099_02227d58);
    func_ov099_02221e4c(&data_ov099_02228a00, func_ov099_02221e74(&data_ov099_02228a00, sp18, sp2C, -0x5A, 0, 0x1E), sp20,
                        -0x5A, 0);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov099_02228580));
    func_ov099_02221f48(&data_ov099_02228a00, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
