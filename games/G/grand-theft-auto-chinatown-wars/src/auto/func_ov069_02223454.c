/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b7d30();
void func_02016c80();
void func_ov069_022235b4();
void func_02002008();
void func_020b7f50();
void func_020af480();
extern M2C_UNK data_ov069_02227738;

void func_ov069_02223454(void *arg0) {
    M2C_UNK sp10;
    M2C_UNK spC;
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r1;
    if (temp_r1 == 0x1D) {
        func_020b7d30((s32) (arg0 + 0x1C), 0);
        func_02016c80((s32) (arg0 + 0x20C));
        return;
    }
    if (temp_r1 == 0xA) {
        func_ov069_022235b4((s32) arg0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0x13) {
        func_ov069_022235b4((s32) arg0, 2);
    }
    func_02002008((s32) &spC, 1);
    func_02002008((s32) &sp10, 0x28);
    func_020b7f50((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x74) + (0xC * M2C_FIELD(arg0, s32 *, 0x44)), 0, 0,
                  /* extra? */ 0x20000000, /* extra? */ &sp10, /* extra? */ &spC);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov069_02227738));
}
