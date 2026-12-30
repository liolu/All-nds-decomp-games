/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Obj {
    void *a;
    void *b;
    void *items[2];
    void *c;
    u8 pad[8];
    u8 idx;
} Obj;
void WifiSetupOam_Delete(void *);
void DWCi_FNTlDelete(void *);
void DWCi_TSKlDelete(s32, s32);
void DWCi_HEAPlFree_(Obj **);
extern u8 data_ov123_020d3c00[];
extern Obj *data_ov123_020dfba4;
void WifiSetupDialog_FreeTask(s32 arg0) {
    Obj *o;
    s32 i;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    WifiSetupOam_Delete(data_ov123_020dfba4->a);
    WifiSetupOam_Delete(data_ov123_020dfba4->b);
    o = data_ov123_020dfba4;
    i = 0;
    if (i < data_ov123_020d3c00[o->idx]) {
        do {
            if (o->items[i] != 0) {
                WifiSetupOam_Delete(o->items[i]);
            }
            o = data_ov123_020dfba4;
            i++;
        } while (i < data_ov123_020d3c00[o->idx]);
    }
    DWCi_FNTlDelete(o->c);
    DWCi_TSKlDelete(1, arg0);
    DWCi_HEAPlFree_(&data_ov123_020dfba4);
}
