/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef void (*Fn)(void *, s32);
typedef struct {
    s32 unk_00;
    Fn fn;
} Handler;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Slot;
typedef struct {
    u8 unk_00[0x24];
    Handler *handler;
    u8 unk_28[0x1C];
    s32 index;
} Owner;

extern Slot data_ov002_020f45b0[];

typedef enum {
    NO,
    YES
} Bool;

static inline Bool Slot_IsUsed(s32 idx) {
    return (data_ov002_020f45b0[idx].unk_04 == 0 || data_ov002_020f45b0[idx].unk_00 == 0) ? NO : YES;
}

void func_ov002_020dc90c(Owner *arg0, s32 arg1) {
    if (!Slot_IsUsed(arg0->index)) {
        return;
    }
    arg0->handler->fn((u8 *) arg0 + 0x10, arg1);
}
