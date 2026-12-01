#include "m2c.h"

typedef struct {
    s32 pad[9];
    s32 a;
    s32 b;
    s32 rest[7];
} Buf;

typedef struct {
    void (*cb)(void);
    s32 f4;
    s32 f8;
} State;

void func_02030ec4(void *, ...);
void DC_FlushRange(void *, s32);
void OS_Terminate(void);
void func_02054c34(Buf *);
s32 FS_OpenFile(Buf *, void *);
s32 func_02054f5c(Buf *);
s32 func_020550a0(Buf *, void *, s32);
s32 CARD_IsPulledOut(void);
extern u8 data_0206d05c;
extern u8 data_0206d060;
extern u8 data_0206d0f0;
extern u8 data_0206d124;
extern u8 data_0206d154;
extern u8 data_0206d188;
extern State data_02088700;

s32 func_020312b8(void *arg0, void *arg1) {
    Buf sp;
    s32 w;
    s32 n;
    s32 r;

    data_02088700.f8 = 1;
    if (data_02088700.f4 == 0) {
        OS_Terminate();
    }
    if (CARD_IsPulledOut() != 0 && data_02088700.cb != NULL) {
        data_02088700.cb();
    }
    func_02054c34(&sp);
    r = FS_OpenFile(&sp, arg0);
    func_02030ec4(&data_0206d124, arg0, r != 0 ? &data_0206d05c : &data_0206d060);
    if (r != 0) {
        n = sp.b - sp.a;
        w = func_020550a0(&sp, arg1, n);
        if (w != n) {
            OS_Terminate();
        }
        func_02030ec4(&data_0206d154, arg0, func_02054f5c(&sp) != 0 ? &data_0206d05c : &data_0206d060);
        func_02030ec4(&data_0206d188, w, arg0, arg1);
        DC_FlushRange(arg1, n);
        if (CARD_IsPulledOut() != 0 && data_02088700.cb != NULL) {
            data_02088700.cb();
        }
        return n;
    }
    if (CARD_IsPulledOut() != 0 && data_02088700.cb != NULL) {
        data_02088700.cb();
    }
    func_02030ec4(&data_0206d0f0, arg0);
    return -1;
}
