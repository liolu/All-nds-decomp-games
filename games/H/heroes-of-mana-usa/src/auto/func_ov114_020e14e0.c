/* near start: 1 diffs with profile "2.0/sp1p5" */
#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0x510];
    u32 f514;
    u8 pad2[0x14];
    s32 f52c;
    s32 f530;
} G;
extern G data_ov114_020e6128[];
extern void func_ov114_020e1c30(void);
extern void func_ov114_020e1cfc(void);
extern s32 func_ov114_020e2fc0(void);
extern void func_ov114_020e2f38(void);
extern void func_ov114_020e1748(void);
extern void *func_0200a80c(void);
extern void func_02010294(s32, void *, s32);
extern void func_ov114_020e30f0(s32, s32, s32, s32, s32, s32);
extern void func_ov114_020e4a88(void);
extern void func_ov114_020e4ad4(void);
extern void func_ov114_020e2558(s32, s32);
extern void func_ov114_020e2668(void);

void func_ov114_020e14e0(s32 a) {
    s32 v;
    func_ov114_020e1c30();
    func_ov114_020e1cfc();
    if (func_ov114_020e2fc0() != 1) {
        return;
    }
    func_ov114_020e2f38();
    func_ov114_020e1748();
    func_02010294(data_ov114_020e6128->f530, func_0200a80c(), 0x800);
    if (a != 0) {
        if (a == 1) {
            v = 0x3d;
        }
    } else {
        v = 0x3c;
    }
    data_ov114_020e6128->f0 = 1;
    func_ov114_020e30f0(2, 9, v, 0, 0, 0);
    data_ov114_020e6128->f514 = (data_ov114_020e6128->f514 & 0xffe01fff) | 0x8000;
    func_ov114_020e4a88();
    func_ov114_020e4ad4();
    func_ov114_020e2558(-16, 3);
    while (1) {
        func_ov114_020e2668();
    }
}
