#include "m2c.h"

typedef struct {
    u32 w0;
    u32 p : 8;
    u32 sum : 8;
    u32 q : 16;
} Hd;

extern s32 data_ov114_020e60ec[];
s32 func_ov114_020e508c(void);
void func_ov114_020e5058(void);
void *func_0200ed38(s32, s32, s32);
s32 CARDi_RequestStreamCommand(s32, void *, s32, s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(s32, s32, void *);
void func_ov114_020e4f80(void *);
u8 func_ov114_020e4fd0(void *);
void func_ov114_020e503c(void *);

s32 func_ov114_020e51b8(s32 a) {
    Hd *buf;
    if (func_ov114_020e508c() == 0) {
        return 1;
    }
    if (data_ov114_020e60ec[a] == -1) {
        func_ov114_020e5058();
        return 1;
    }
    buf = func_0200ed38(0, -1, 0x8000);
    if (buf == NULL) {
        return 1;
    }
    if (CARDi_RequestStreamCommand(data_ov114_020e60ec[a], buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
        if (CARDi_RequestStreamCommand(data_ov114_020e60ec[a] + 0x18000, buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
            OS_FreeToHeap(0, -1, buf);
            func_ov114_020e5058();
            return 1;
        }
        func_ov114_020e4f80(buf);
        if (buf->sum != func_ov114_020e4fd0(buf)) {
            func_ov114_020e5058();
            OS_FreeToHeap(0, -1, buf);
            return 2;
        }
    } else {
        func_ov114_020e4f80(buf);
        if (buf->sum != func_ov114_020e4fd0(buf)) {
            if (CARDi_RequestStreamCommand(data_ov114_020e60ec[a] + 0x18000, buf, 0x8000, 0, 0, 0, 6, 1, 0) != 1) {
                OS_FreeToHeap(0, -1, buf);
                func_ov114_020e5058();
                return 1;
            }
            func_ov114_020e4f80(buf);
            if (buf->sum != func_ov114_020e4fd0(buf)) {
                func_ov114_020e5058();
                OS_FreeToHeap(0, -1, buf);
                return 2;
            }
        }
    }
    func_ov114_020e5058();
    func_ov114_020e503c(buf);
    OS_FreeToHeap(0, -1, buf);
    return 0;
}
