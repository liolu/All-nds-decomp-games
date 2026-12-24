/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_ov090_022220a0();        /* extern */
M2C_UNK func_ov090_022264a8();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov090_02227ca0;
extern M2C_UNK data_ov090_02227ca8;
extern M2C_UNK data_ov090_02227cb0;

void func_ov090_02221fec(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov090_022264a8(0);
    func_020b7b9c(arg0 + 0x1C, 0);
    func_ov090_022220a0(&data_ov000_02217fe0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x17C) != 0) {
        M2C_FIELD(arg0, s8 *, 0xDD) = 0;
        func_020ab69c(&data_021ebfe3);
        func_020abcc4(sp8, &data_021ec67c);
        temp_r5 = func_020a6c54(sp8, arg0 + 0x1C);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020ad0d0(&data_021ec67c, 1, 0, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227cb0));
            func_020ace18(&data_021ec67c, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227ca8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227ca0));
}
