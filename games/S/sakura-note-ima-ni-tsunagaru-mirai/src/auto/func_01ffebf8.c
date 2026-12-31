/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_0203c074();
void func_0201afe4();
void func_0201db8c(s32 a, s32 b, s32 c, s32 d);
void func_0201dbc8(s32 a, s32 b);
void func_0201dbdc(s32 a, s32 b, s32 c);
void func_0201dc00(s32 a, s32 b, s32 c);
void func_0201bdfc(s32 a);
extern M2C_UNK data_021bc554;

void func_01ffebf8(void *arg0) {
    u8 *self;

    self = arg0;
    if (*(s32 *) (self + 0x3000 + 0xB18) != 0) {
        return;
    }
    func_0203c074(&data_021bc554);
    func_0201afe4();
    func_0201db8c(0, 0, 0, 0xFFF);
    func_0201dbc8(0, 0x7FFF);
    func_0201dbdc(0x7FFF, 0x7FFF, 0);
    func_0201dc00(0x7FFF, 0x7FFF, 1);
    func_0201bdfc(1);
    *(s32 *) (self + 0x3000 + 0xB18) = 1;
}
