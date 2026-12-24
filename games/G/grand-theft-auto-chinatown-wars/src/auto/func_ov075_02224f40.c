/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b8824();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_02225c9c;
extern M2C_UNK data_ov075_02226158;

void func_ov075_02224f40(void *arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    func_020b8824(arg0 + 0x1C, 0x17);
    func_020a3818(sp10, &data_ov075_02225c9c);
    func_020a6d30(arg0 + 0x1C, sp10, 1, 0);
    func_020b40d4(arg0 + 0x1C, 0xAF);
    func_020a723c(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_02226158));
}
