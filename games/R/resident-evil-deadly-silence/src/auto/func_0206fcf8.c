/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03;
    s16 unk_04;
} Obj;

void func_0206fcdc(void);

void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 var_r0;
    Obj *temp_r1;

    var_r0  = arg0;
    temp_ip = (s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF;
    switch (var_r0) {                               /* irregular */
        case 2:
            var_r0 = temp_ip ^ 1;
            break;
        case 3:
            var_r0 = temp_ip;
            break;
        case 4:
            func_0206fcf8(0, arg1, arg2, arg3);
            var_r0 = 1;
            break;
    }
    temp_r1 = (Obj *) ((M2C_UNK *) ((s8 *) &data_0213ad86 + (var_r0 * 8)));
    if (arg1 != 2) {
        temp_r1->unk_01 = (s8) arg1;
    }
    temp_r1->unk_02 = (s8) arg2;
    temp_r1->unk_04 = (s16) arg3;
    temp_r1->unk_00 = 1;
    func_0206fcdc();
}
