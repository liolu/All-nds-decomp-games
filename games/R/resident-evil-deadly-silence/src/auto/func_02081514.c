/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
    u8 unk_08[0x5];
    u8 unk_0d;
    u8 unk_0e[0x1be];
    s32 unk_1cc;
} Obj;

s32 func_02082314(void *);                          /* extern */
M2C_UNK func_020823b4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02083d28();                            /* extern */

void func_02081514(Obj *arg0) {
    Unk1 *temp_ip;

    arg0->unk_1cc = (s32) (arg0->unk_1cc - 1);
    if ((s32) arg0->unk_1cc <= 0) {
        func_02083d28(arg0);
        arg0->unk_0d = (u8) (arg0->unk_0d & ~4);
    }
    if ((func_02082314(arg0) != 0) && ((s32) arg0->unk_1cc <= 0)) {
        temp_ip         = (Unk1 *) (arg0->unk_00);
        temp_ip->unk_92 = (u8) (temp_ip->unk_92 + 1);
        func_020823b4(arg0, 0x16, 0, 0);
        arg0->unk_07 = (u8) (arg0->unk_07 | 2);
    }
}
