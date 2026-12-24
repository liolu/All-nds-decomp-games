/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov071_02223a60();        /* extern */
M2C_UNK func_ov071_02223a6c();        /* extern */
M2C_UNK func_ov071_02223a78(); /* extern */
M2C_UNK func_ov071_02223b98();                   /* extern */
M2C_UNK func_ov071_02223bc8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02226950;

void func_ov071_022239c0(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
    func_ov071_02223a60(sp18, arg0 + 0x298);
    func_ov071_02223a6c(sp10, arg0 + 0x298);
    func_ov071_02223a78(arg0 + 0x18C, sp18, sp10);
    func_02016c68(sp10);
    func_02016c74(sp18);
    func_ov071_02223b98(arg0 + 0x298);
    func_020b400c(sp8, arg0 + 0x1A8);
    func_ov071_02223bc8(arg0 + 0x210, sp8, 0x64, 0x12C);
    func_020a2660(sp8);
    func_020bde44(&data_021ebfe9, 0x14, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226950));
}
