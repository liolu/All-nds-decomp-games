#include "m2c.h"
typedef struct {
    s16 a;
    u8 pad[0x16];
} E;
extern u16 data_020b8120;
extern E data_020b82dc[];
void func_0203b304(s32 arg0) {
    s32 t = data_020b8120;
    t -= 1;
    data_020b82dc[arg0].a = -1;
    if (arg0 == t) {
        data_020b8120 = t;
    }
}
