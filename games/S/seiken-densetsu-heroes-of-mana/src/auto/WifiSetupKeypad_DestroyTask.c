/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *a[4];
    void *b[10];
    void *c[2];
    void *d[2];
    void *e[4];
} S;
extern S *data_ov123_020dfa80;
extern void DWCi_TSKlDelete(s32, s32);
extern void WifiSetupOam_Delete(void *);
extern void DWCi_FNTlDelete(void *);
extern void DWCi_OBJlDelete(void *);
extern void DWCi_HEAPlFree_(void *);

void WifiSetupKeypad_DestroyTask(s32 arg) {
    s32 i;
    DWCi_TSKlDelete(0, arg);
    for (i = 0; i < 4; i++) {
        WifiSetupOam_Delete(data_ov123_020dfa80->e[i]);
        DWCi_FNTlDelete(data_ov123_020dfa80->a[i]);
    }
    for (i = 0; i < 2; i++) {
        WifiSetupOam_Delete(data_ov123_020dfa80->d[i]);
    }
    for (i = 0; i < 2; i++) {
        DWCi_OBJlDelete(data_ov123_020dfa80->c[i]);
    }
    for (i = 0; i < 10; i++) {
        DWCi_OBJlDelete(data_ov123_020dfa80->b[i]);
    }
    DWCi_HEAPlFree_(&data_ov123_020dfa80);
}
