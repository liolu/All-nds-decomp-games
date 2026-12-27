#include "m2c.h"

M2C_UNK func_01ffc704();                            /* extern */
M2C_UNK func_01ffc8c0();                            /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200bc5c();                     /* extern */
s32 func_0200bc6c();                                /* extern */
M2C_UNK func_0200cdb0();                            /* extern */
M2C_UNK func_020137c0();                            /* extern */
M2C_UNK func_02020968();                     /* extern */
M2C_UNK func_02059d18();                            /* extern */
M2C_UNK func_02059e08();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a07c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_0205ac88(); /* extern */
M2C_UNK func_0208d9cc();                            /* extern */
M2C_UNK func_0208da1c();                            /* extern */
M2C_UNK func_0208dc00();                            /* extern */
M2C_UNK func_0208ddcc();                            /* extern */
extern s32 data_0216506c;
extern s8 data_0216507c;
extern M2C_UNK data_02267660;
extern s32 data_02272004;

void func_0208d2bc(void) {
    data_0216506c = 0;
    data_0216507c = 0;
    func_02059e08();
    func_02059d18();
    func_0200cdb0();
    func_01ffc8c0();
    func_0205a06c(0);
    func_0205a07c(0xD);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200b290(0, 1);
    func_0200b290(1, 1);
    func_0200b290(2, 0);
    func_0200b290(3, 1);
    func_0205a928(0, &data_02267660, 0x20, 0x18);
    func_0208dc00();
    func_0208d9cc();
    func_0205ac88(data_02272004 + 0x110, 0x80, 0x58, 0x80, 0x10, func_0205a0ec(), 0);
    if (func_0200bc6c() != 2) {
        func_0208da1c();
        func_0200bc5c(0xFF);
    } else {
        func_0205a06c(1);
        func_0208ddcc();
    }
    *(s32 *) 0x04001000 &= ~0xE000;
    func_02020968(0x19);
    func_0200b150(0);
    func_020137c0();
    func_01ffc704();
    func_0200b150(1);
    func_0200b150(0);
    func_0200b290(4, 0);
    func_0200b150(1);
}
