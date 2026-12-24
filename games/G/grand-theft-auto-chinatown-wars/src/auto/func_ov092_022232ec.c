/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020b1c70();         /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_ov092_02223004();                   /* extern */
M2C_UNK func_ov092_022233c0();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_022263c0;

void func_ov092_022232ec(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov092_02223004(arg0 + 0x638);
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a6c54(sp8, arg0 + 0x928);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020a6cf8(sp10, arg0 + 0x928);
        func_020abe24(&data_021ec67c, sp10, 1, 1);
        func_020abdb8(&data_021ec67c, func_020b40f4(arg0 + 0x928));
    }
    func_ov092_022233c0(arg0);
    func_020a72ac(arg0 + 0x930, 0);
    func_020a72ac(arg0 + 0x928, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_022263c0));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_020170a4(0);
}
