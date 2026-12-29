/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 p0[0x1430];
    u32 flags;
    u8 p1[0x194C - 0x1434];
    u8 q[4];
} G;
void func_02103b00(s32);
void func_02104590(void *);
void func_0200e1f0(void);
void func_0200a820(void);
void func_020089b8(void);
void func_02007c5c(void);
void func_0200da98(void);
void func_021065b8(void *);
void func_0210469c(void *, u32);
void func_0200e1e0(void);
void func_02104520(void *);
void func_02006840(void) {
    for (;;) {
        func_02103b00(0);
        func_02104590(((G *) data_02137298)->q);
        func_0200e1f0();
        func_0200a820();
        func_020089b8();
        func_02007c5c();
        func_0200da98();
        func_021065b8(((G *) data_02137298));
        func_0210469c(((G *) data_02137298), 0x11E0);
        if (((G *) data_02137298)->flags & 1) {
            func_0200e1e0();
        }
        func_02104520(((G *) data_02137298)->q);
    }
}
