#include "m2c.h"
extern u8 data_020f3a24[];
typedef struct {
    u8 pad[0x28];
    u8 name[0x100];
    u8 name2[0x100];
} Obj;
static inline u8 B(s32 p) {
    return *(u8 *) p;
}
s32 func_02043094(Obj *arg0) {
    arg0->name[0]  = B((int) data_020f3a24);
    arg0->name2[0] = B((int) data_020f3a24);
    return 1;
}
