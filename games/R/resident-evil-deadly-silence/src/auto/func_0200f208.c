/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 *data_0211b3a0[];

typedef struct {
    u8 unk_00[0xf08];
    s32 heap;
    s32 tex;
    s32 pltt;
    u8 unk_f14[0x20];
    s32 texWork;
    s32 plttWork;
} Work;
typedef struct {
    u16 size[4];
} Sizes;
typedef s32 (*Alloc)(u32, s32, s32);
s32 func_0200ea48(void);
void func_0200f1a4(void);
s32 func_02088648(void);
void func_020a1aac(void);
void func_020b3bf0(void);
s32 func_020f3244(void *, u32);
extern Alloc data_021368cc;
extern Alloc data_021368d4;
extern u8 data_0213ad98[];
extern u8 data_0213b3ac[];
extern Work data_02143cc0;

void func_0200f208(void) {
    if (data_02143cc0.heap == 0) {
        if (func_02088648()) {
            data_02143cc0.heap    = func_020f3244(data_0213b3ac, 0x27500);
            data_02143cc0.tex     = data_021368cc(0x3000, 1, 0);
            data_02143cc0.pltt    = data_021368d4(0x1DB0, 1, 0);
            data_02143cc0.texWork = data_021368cc(0x4000, 1, 0);
            if (data_02143cc0.texWork == 0) {
                for (;;) {
                }
            }
            data_02143cc0.plttWork = data_021368d4(0x800, 1, 0);
            if (data_02143cc0.plttWork == 0) {
                for (;;) {
                }
            }
        } else {
            u16 *sizes            = data_0211b3a0[func_0200ea48()];
            data_02143cc0.heap    = func_020f3244(data_0213b3ac, 0xB0D0);
            data_02143cc0.tex     = data_021368cc(sizes[data_0213ad98[1] * 4], 1, 0);
            data_02143cc0.pltt    = data_021368d4(sizes[data_0213ad98[1] * 4 + 1], 1, 0);
            data_02143cc0.texWork = data_021368cc(sizes[data_0213ad98[1] * 4 + 2], 1, 0);
            if (data_02143cc0.texWork == 0) {
                for (;;) {
                }
            }
            data_02143cc0.plttWork = data_021368d4(sizes[data_0213ad98[1] * 4 + 3], 1, 0);
            if (data_02143cc0.plttWork == 0) {
                for (;;) {
                }
            }
        }
    }
    func_020a1aac();
    func_0200f1a4();
    func_020b3bf0();
}
