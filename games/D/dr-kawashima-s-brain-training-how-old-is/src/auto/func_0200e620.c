/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020072e8(s32);
void func_02004cd8(s32);
void func_02004ca4(s32);
void func_0200e780(void);
void func_0200e68c(void);
extern s32 data_020d8460[];

void func_0200e620(void) {
    s32 r1;

    func_020072e8(data_020d8460[9]);
    data_020d8460[6] = data_020d8460[6] + 0x200;
    data_020d8460[7] = data_020d8460[7] + 0x200;
    r1               = data_020d8460[8] - 0x200;
    data_020d8460[8] = r1;
    if (r1 == 0) {
        func_02004cd8(0x80000);
        func_02004ca4(0x80000);
        func_0200e780();
        return;
    }
    func_0200e68c();
}
