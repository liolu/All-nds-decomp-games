/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov075_02223238();                       /* extern */
M2C_UNK func_ov075_02223618();                   /* extern */
M2C_UNK func_ov075_0222378c();                   /* extern */
M2C_UNK func_ov075_02223868();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02226108;
extern M2C_UNK data_ov075_02226168;

void func_ov075_02223710(s32 arg0) {
    s32 sp10[2];

    func_ov075_02223868();
    func_ov075_02223618(arg0 + 0x6C);
    if (func_ov075_02223238(arg0 + 0x6C) != 0) {
        func_ov075_0222378c(arg0 + 0x6C);
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226168));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_02226108));
}
