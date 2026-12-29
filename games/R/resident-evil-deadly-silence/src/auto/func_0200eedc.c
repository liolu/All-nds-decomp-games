/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void func_0200f694(void);
extern void func_020a1bac(void);
extern void (*data_021368d0)(s32);
extern void (*data_021368d8)(s32);
typedef struct {
    u8 unk_00[0xf0c];
    s32 unk_f0c;
    s32 unk_f10;
} Work;
extern Work data_02143cc0;

void func_0200eedc(void) {
    func_020a1bac();
    if (data_02143cc0.unk_f0c != 0) {
        data_021368d0(data_02143cc0.unk_f0c);
        data_021368d8(data_02143cc0.unk_f10);
    }
    func_0200f694();
}
