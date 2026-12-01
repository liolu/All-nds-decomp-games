#include "m2c.h"

typedef struct {
    void (*cb)(void);
    s32 f4;
    s32 f8;
} Ctl;

void func_02030ec4(void *, ...);
void OS_Terminate(void);
s32 CARD_IsPulledOut(void);
void func_02054c34(void *);
s32 FS_OpenFile(void *, void *);
s32 func_02054f5c(void *);
void *func_01ff8000(s32, s32);
s32 func_020550a0(void *, void *, s32);
void DC_FlushRange(void *, s32);
extern Ctl data_02088700;
extern u8 data_0206d020[];
extern u8 data_0206d05c[];
extern u8 data_0206d060[];
extern u8 data_0206d068[];
extern u8 data_0206d090[];
extern u8 data_0206d0b8[];
extern u8 data_0206d0f0[];

s32 func_020310f4(void *name, void **out, s32 size, s32 heap) {
    u8 fs[0x48];
    s32 ok;
    s32 n;
    s32 len;

    data_02088700.f8 = 1;
    if (data_02088700.f4 == 0) {
        OS_Terminate();
    }
    if (heap != 0 && *out != 0) {
        func_02030ec4(data_0206d020, name);
        *out = 0;
    }
    if (CARD_IsPulledOut() != 0 && data_02088700.cb != 0) {
        data_02088700.cb();
    }
    func_02054c34(fs);
    ok = FS_OpenFile(fs, name);
    func_02030ec4(data_0206d068, name, ok != 0 ? data_0206d05c : data_0206d060);
    if (ok != 0) {
        len = *(s32 *) (fs + 0x28) - *(s32 *) (fs + 0x24);
        if (len < size || size == -1) {
            size = len;
        }
        if (heap != 0) {
            *out = func_01ff8000(heap, size);
            if (*out == 0) {
                if (data_02088700.cb != 0) {
                    data_02088700.cb();
                }
                OS_Terminate();
            }
        }
        n = func_020550a0(fs, *out, size);
        if (n != size) {
            OS_Terminate();
        }
        func_02030ec4(data_0206d090, name, func_02054f5c(fs) != 0 ? data_0206d05c : data_0206d060);
        func_02030ec4(data_0206d0b8, n, name, *out);
        DC_FlushRange(*out, size);
        return size;
    }
    func_02030ec4(data_0206d0f0, name);
    *out = 0;
    return -1;
}
