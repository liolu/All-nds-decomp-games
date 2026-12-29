/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 language, color, month, day;
    u16 name[10];
    u16 nameLength;
    u16 comment[26];
    u16 commentLength;
} OwnerInfo;
typedef struct {
    u8 hi, lo;
} Char;

void func_02105698(OwnerInfo *);
void func_02106088(void *, void *, u32);
void func_0209f770(void *, void *);
extern Char data_0213b1b4[];
extern u8 data_0213d184[];

void func_0209f814(void) {
    OwnerInfo info;

    func_02105698(&info);
    func_02106088(info.name, data_0213b1b4, info.nameLength * 2);
    data_0213b1b4[info.nameLength].hi = 0;
    data_0213b1b4[info.nameLength].lo = 0;
    func_0209f770(data_0213b1b4, data_0213d184);
}
