#include "m2c.h"
typedef void (*Fn)(void);
extern Fn data_020641f8[];
void func_0203d040(s32 arg0) {
    data_020641f8[arg0]();
}
