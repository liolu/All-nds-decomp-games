#include "m2c.h"

typedef struct Ob {
    s32 a;
    s32 b;
} Ob;
void func_ov004_020c4e50(void *);
void func_ov004_020c4a10(Ob *);
s32 func_ov004_020c4a48(Ob *, void *);
s32 func_ov004_020c4a74(Ob *, void *);
s32 func_ov004_020c4b48(Ob *, void *);
s32 func_ov004_020c4e60(void *, s32);
void func_ov004_020c4a30(Ob *);
extern u8 data_ov004_020ca770;
extern u8 data_ov004_020ca778;

s32 func_ov004_020c4dac(void *a, void *b) {
    Ob o;
    func_ov004_020c4e50(a);
    func_ov004_020c4a10(&o);
    if (func_ov004_020c4a48(&o, b) != 1 || func_ov004_020c4a74(&o, &data_ov004_020ca770) != 1) {
        func_ov004_020c4a30(&o);
        return 0;
    }
    if (func_ov004_020c4e60(a, func_ov004_020c4b48(&o, &data_ov004_020ca778)) == 1) {
        func_ov004_020c4a30(&o);
        return 1;
    }
    func_ov004_020c4a30(&o);
    return 0;
}
