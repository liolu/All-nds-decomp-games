#include "m2c.h"
typedef struct S {
    u8 pad[0x14];
    u8 *code;
    u8 pad2[0x4e0];
    u16 pc;
    u16 done : 1;
    u16 rest : 15;
} S;
extern S *data_ov119_020edb88;
extern void (*data_ov119_020ec914[])(void);
void func_ov119_020eb668(s32 n) {
    s32 i                     = 0;
    data_ov119_020edb88->done = 0;
    if (n <= 0) {
        return;
    }
    do {
        data_ov119_020ec914[data_ov119_020edb88->code[data_ov119_020edb88->pc]]();
        if (data_ov119_020edb88->done) {
            return;
        }
        i++;
    } while (i < n);
}
