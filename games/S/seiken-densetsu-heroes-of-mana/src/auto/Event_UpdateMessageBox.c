/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 7;
    u32 b13 : 1;
    u32 rest : 18;
} Flags;

typedef struct {
    u32 a0;
    u32 a4;
    Flags f;
    u8 pad[0x118 - 0xc];
} Ent;

typedef struct {
    u32 lo : 18;
    u32 b18 : 1;
    u32 rest : 13;
} Fl2;

typedef struct {
    u8 pad[0x34];
    Fl2 f;
} Sys;

extern Ent data_ov119_020ecc48[];
extern Sys data_ov119_020ece78;
void Event_StepMessageText(s32);
s32 Event_IsScreenTouched(void);

static inline u16 PadTrg(void) {
    return ((*(volatile u16 *) 0x4000130 | *(volatile u16 *) 0x27FFFA8) ^ 0x2FFF) & 0x2FFF;
}

void Event_UpdateMessageBox(s32 idx) {
    Ent *e = &data_ov119_020ecc48[idx];

    if (!e->f.b0) {
        return;
    }
    e->f.b13 = 0;
    do {
        Event_StepMessageText(idx);
        if (!e->f.b0) {
            return;
        }
        if (e->f.b1 || e->f.b2 || e->f.b3 || e->f.b5 || e->f.b13) {
            return;
        }
        if (Event_IsScreenTouched() != 0) {
            return;
        }
        if (data_ov119_020ece78.f.b18) {
            return;
        }
        if (!(PadTrg() & 2)) {
            return;
        }
    } while (PadTrg() == 0);
}
