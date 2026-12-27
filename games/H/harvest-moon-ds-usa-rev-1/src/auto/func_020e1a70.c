#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 rest : 24;
    u8 pad[0x14];
} E;
extern s8 *data_021cba20;
void func_020e1a70(s8 *arg0, s32 arg1) {
    ((E *) (data_021cba20 + 0x5EAC))[*(s32 *) (arg0 + 4) - 0x37].b = arg1;
}
