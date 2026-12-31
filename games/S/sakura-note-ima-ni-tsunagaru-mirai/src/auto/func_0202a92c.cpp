/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
void *func_020241a0(s32 size);
extern u8 data_02093404[];
extern u8 data_02093448[];
extern u8 data_0209348c[];
extern u8 data_020934d0[];
extern u8 data_02093514[];
extern u8 data_02093558[];
}

struct String {
    s32 w[4];
    String();
};

struct Obj {
    void *vt;
    Obj(void *table) { vt = table; }
    static void *operator new(unsigned long size) { return func_020241a0(size); }
};

struct Kind0 : Obj { s32 a; Kind0() : Obj(data_0209348c) {} };
struct Kind1 : Obj { s32 a; Kind1() : Obj(data_02093448) {} };
struct Kind2 : Obj { s32 a; Kind2() : Obj(data_02093404) {} };
struct Kind3 : Obj { s32 a[2]; Kind3() : Obj(data_02093558) {} };
struct Kind4 : Obj { s32 a; Kind4() : Obj(data_02093514) {} };
struct Kind5 : Obj { String s; Kind5() : Obj(data_020934d0) {} };

struct List {
    u8 _0[0x48];
    u16 count;
    u16 type[25];
    Obj *slot[1];
};

extern "C" Obj *func_0202a92c(List *list, s32 index) {
    if (index < 0 || index >= list->count) {
        return 0;
    }
    if (list->slot[index] == 0) {
        switch (list->type[index]) {
        case 0:
            list->slot[index] = new Kind0;
            break;
        case 1:
            list->slot[index] = new Kind1;
            break;
        case 2:
            list->slot[index] = new Kind2;
            break;
        case 3:
            list->slot[index] = new Kind3;
            break;
        case 4:
            list->slot[index] = new Kind4;
            break;
        case 5:
            list->slot[index] = new Kind5;
            break;
        default:
            return 0;
        }
    }
    return list->slot[index];
}
