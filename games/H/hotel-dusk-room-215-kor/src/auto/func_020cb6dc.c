#include "engine.h"
#include "m2c.h"

void func_020c2eb8(M2C_UNK);
void func_020c31b4(void);
void func_020c3500(M2C_UNK);
M2C_UNK func_020c9134(void);
void func_020cb7c8(M2C_UNK, M2C_UNK);

void func_020cb6dc(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_020c3500(0);
    func_020c3500(1);
    func_020c3500(2);
    func_020c3500(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_020c9134();
        if (var_r0 == 4) {
            do {
                func_020c2eb8(0xA3A47);
                var_r0 = func_020c9134();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_020cb7c8(1, 1);
    }
    func_020c31b4();
}
