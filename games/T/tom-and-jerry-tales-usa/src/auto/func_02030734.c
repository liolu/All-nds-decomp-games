#include "m2c.h"
typedef struct {
    s16 sel;
    volatile s16 prevSel;
    u16 n;
    volatile s16 f6;
    s32 enabled;
} Cfg;
typedef struct {
    u8 pad0[0xA];
    s16 idx;
    u8 padc[4];
    volatile s32 result;
    volatile s32 f14;
    u8 pad18[0x8];
    s32 busy;
    s32 mode;
} St;
extern Cfg data_0206cee8;
extern St data_02088430;
void func_02030710(void);
void func_02030734(void) {
    func_02030710();
    data_02088430.result  = 0;
    data_0206cee8.prevSel = -1;
    data_0206cee8.sel     = -1;
    data_02088430.f14     = 1;
}
