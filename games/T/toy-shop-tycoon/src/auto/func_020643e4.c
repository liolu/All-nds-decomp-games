#include "m2c.h"

M2C_UNK func_02007648();     /* extern */
extern M2C_UNK data_0208a2f0;
extern M2C_UNK data_0208a3f0;
extern M2C_UNK data_0208a7f0;
extern M2C_UNK data_0208a830;
extern M2C_UNK data_0208a930;
extern M2C_UNK data_0208ad30;
extern M2C_UNK data_0208ad70;
extern M2C_UNK data_0208ae70;
extern M2C_UNK data_0208b270;

void func_020643e4(void) {
    func_02007648(0xC0, &data_0208a3f0, 0x400);
    func_02007648(0xC0, &data_0208a930, 0x400);
    func_02007648(0xC0, &data_0208ae70, 0x400);
    func_02007648(0xFFFF, &data_0208a2f0, 0x100);
    func_02007648(0xFFFF, &data_0208a830, 0x100);
    func_02007648(0xFFFF, &data_0208ad70, 0x100);
    func_02007648(0xFFFF, &data_0208a7f0, 0x40);
    func_02007648(0xFFFF, &data_0208ad30, 0x40);
    func_02007648(0xFFFF, &data_0208b270, 0x40);
}
