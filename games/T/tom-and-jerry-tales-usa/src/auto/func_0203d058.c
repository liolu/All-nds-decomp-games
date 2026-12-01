#include "m2c.h"
typedef void (*Fn)(void);
extern Fn data_02064218[];
void func_0203d058(s32 arg0) {
    data_02064218[arg0]();
}
