/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020aab70();
void func_020aab5c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226848;

void func_ov053_02223ac8(s32 arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4C6, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_020aab70(arg0 + 0x90, 8, 8, 1, /* extra? */ 2, /* extra? */ 0x82, /* extra? */ 0x4D5);
    func_020aab5c(arg0 + 0x90, 3, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226848));
}
