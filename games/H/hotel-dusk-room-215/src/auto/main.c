#include "m2c.h"

typedef struct System {
    u8 pad0[0x37C];
    s32 step;
} System;

extern System data_020fd6dc;
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_020fda8c[];
extern u8 data_020fec48[];
extern u8 data_020fd898[];
extern u8 data_02101b44[];
extern u8 data_020fe258[];
extern u8 data_02100998[];
extern u8 data_02107740[];
extern u8 data_0211018c[];
extern u8 data_021046b8[];
extern u8 data_020fd940[];
extern u8 data_020fd878[];
extern u8 data_020fdb18[];
extern u8 data_020fd840[];
extern u8 data_0210bc08[];
extern u8 data_020fd85a[];
extern u8 data_020fd818[];
extern u8 data_020fdc60[];
extern u8 data_020fd82c[];

void func_02004dcc(void);
s32 func_02004de4(void);
void func_02004e64(void);
void func_02004e80(void);
void func_020052bc(void *);
void func_02006134(void *);
void func_02007944(void *);
void func_02007a38(void *);
void func_02008b58(void *);
void func_020093c4(void);
void func_02009400(void *);
s32 func_0200953c(void *, s32);
void func_020096a0(void *);
void func_02009be4(void *);
s32 func_0200a77c(void *);
void func_0200aa54(void *);
void func_0200ac70(void *);
void func_0200aca4(void *, s32);
void func_0200acec(void *, s32);
s32 func_0200ad74(void *, s32);
void func_0200b10c(void *);
s32 func_0200c7e8(void *);
s32 func_0200c82c(void *);
void func_0200cc44(void *);
void func_0201a0b0(void *);
s32 func_0201a0bc(void *);
void func_020521e4(void *);
void func_020521ec(void *);
s32 func_0207e634(void *);
void func_0207feb4(void *, s16);
void func_02080778(void *);
s32 func_02082d70(void *);
void func_0208595c(void *);
void func_020860c0(void *, s16);
s32 func_0208993c(void *, s32, s32, s32);
s32 func_0208d9f8(void *);
void func_02090a70(void);
void func_02097068(void *);
void func_02097544(void *);
void func_0209a0e8(void);
void func_020b4c28(void *);
void func_020c30dc(void);

int main(void) {
    s32 heap;

    func_02004e80();
    func_02006134(data_020fda08);
    func_02082d70(data_020fe578);
    func_020860c0(data_020fe578, 0);
    func_02007944(data_020fda08);
    func_0200c7e8(data_020fda8c);
    func_0200a77c(data_020fec48);
    func_0207e634(data_020fd898);
    func_0208993c(data_02101b44, 0x100, 0x80, 0);
    func_0207feb4(data_020fe258, 0);
    func_0208595c(data_020fe578);
    func_020b4c28(data_02100998);
    func_02007a38(data_020fda08);
    func_0208d9f8(data_02107740);
    func_02097544(data_0211018c);
    func_02097068(data_021046b8);
    func_0201a0b0(data_020fd940);
    func_020052bc(data_020fd878);
    func_020521e4(&heap);
    func_020521ec(&heap);
    while (1) {
        func_02004e64();
        func_02004de4();
        data_020fd6dc.step = 2000;
        func_0209a0e8();
        func_020093c4();
        func_02090a70();
        data_020fd6dc.step = 0;
        func_0200c82c(data_020fda8c);
        data_020fd6dc.step = 2001;
        func_02004dcc();
        func_0200acec(data_020fdb18, 14);
        if (func_0200953c(data_020fd840, 7) != 0) {
            func_0200ad74(data_020fdb18, 14);
        }
        func_0200ac70(data_020fdb18);
        func_0200aca4(data_020fdb18, 14);
        func_020c30dc();
        // Checkpoint numbers of steps that are empty in this build
        data_020fd6dc.step = 2002;
        data_020fd6dc.step = 2003;
        data_020fd6dc.step = 2004;
        data_020fd6dc.step = 0;
        func_0200cc44(data_020fda8c);
        func_0200aa54(data_020fec48);
        data_020fd6dc.step = 2005;
        func_02080778(data_0210bc08);
        func_02009400(data_020fd840);
        func_020096a0(data_020fd85a);
        func_0200aca4(data_020fdb18, 12);
        data_020fd6dc.step = 2006;
        func_02008b58(data_020fd818);
        func_0201a0bc(data_020fd940);
        func_0200acec(data_020fdb18, 12);
        data_020fd6dc.step = 2007;
        func_02009be4(data_020fdc60);
        func_0200b10c(data_020fd82c);
        data_020fd6dc.step = 0;
    }
}
