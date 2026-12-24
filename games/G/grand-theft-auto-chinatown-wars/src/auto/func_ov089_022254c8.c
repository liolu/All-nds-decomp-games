/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a7004();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229dc8;

void func_ov089_022254c8(s32 arg0) {
    func_020a7004((s32) &data_021ec67c, 0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0,
                  /* extra? */ 0, /* extra? */ 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229dc8));
}
