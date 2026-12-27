#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ff83b0();             /* extern */
M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200abdc();       /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200cd90();                     /* extern */
s32 func_020137a4();                                /* extern */
M2C_UNK func_02031808();                            /* extern */
M2C_UNK func_02031b78();                     /* extern */
M2C_UNK func_0203330c();                     /* extern */
M2C_UNK func_020333c0();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208b768();                            /* extern */
M2C_UNK func_0208b858();                            /* extern */
M2C_UNK func_0208bee4();                            /* extern */
M2C_UNK func_0208c224();                            /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_020bde1c();           /* extern */
M2C_UNK func_020bdf78();           /* extern */
extern M2C_UNK data_02150350;
extern M2C_UNK data_0215036c;
extern M2C_UNK data_02150388;
extern s32 data_022724c8;
extern void *data_022724d8;

void func_0209c2a0(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    func_0205a06c(9);
    if (func_020137a4() != 0) {
        func_0208e1c0(7, 0);
        func_01ffcec4(1, 0);
        func_0200b150(0);
        func_0200cd90(0);
        temp_r0 = func_0200abdc(&data_02150350, 0x1C, &sp0);
        func_020bdf78(temp_r0, 0, sp0);
        func_0200a82c(temp_r0);
        temp_r0_2 = func_0200abdc(&data_0215036c, 0x1D, &sp0);
        func_020bde1c(temp_r0_2, 0, sp0);
        func_0200a82c(temp_r0_2);
        if (M2C_FIELD(data_022724d8, s32 *, 0x48) == 0) {
            M2C_FIELD(data_022724d8, s32 *, 0x48) = func_0200abdc(&data_02150388, 0x1E, &sp0);
            func_01ff80c4(data_022724d8 + 0x20, M2C_FIELD(data_022724d8, s32 *, 0x48));
            func_01ff83b0(data_022724d8 + 0x20, 0);
        }
        func_0200cd90(1);
        func_0200b150(1);
        data_022724c8 = 1;
        func_020333c0();
        func_02031808();
        func_02031b78(0);
        func_0203330c(0);
        return;
    }
    func_0208bee4();
    func_0208c224();
    func_0208b768();
    func_0208b858();
}
