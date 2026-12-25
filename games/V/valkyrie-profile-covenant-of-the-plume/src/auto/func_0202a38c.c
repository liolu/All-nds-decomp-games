/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020b20b4[];
extern u8 data_020b20fc[];
void func_0202a414(void);
s32 func_0202c074(void *);
void func_0202c0a8(void *);
s32 func_0202c0c0(void *);
void func_020076f0(s32, s32, s32);

void func_0202a38c(void) {
    u8 *b = data_020b20fc;
    s32 t;
    if (*(s32 *) (data_020b20b4 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_0202c0a8(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_0202c0c0(b + 0x3c) != 0) {
        func_0202a414();
        return;
    }
    t = func_0202c074(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_020076f0(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
