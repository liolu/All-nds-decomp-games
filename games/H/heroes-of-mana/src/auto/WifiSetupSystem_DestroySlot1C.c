typedef struct VT {
    void *f0;
    void (*f4)(void *);
    void *f8[5];
    void (*f1c)(void *);
} VT;
typedef struct Obj {
    VT *vt;
} Obj;
extern Obj *WifiSetupPlatform_Get();
extern void WifiSetupPlatform_Release();
extern Obj *data_ov123_020e47e8;
void WifiSetupSystem_DestroySlot1C(void) {
    Obj *o;
    if (data_ov123_020e47e8 != 0) {
        if (data_ov123_020e47e8 != 0) {
            data_ov123_020e47e8->vt->f4(data_ov123_020e47e8);
        }
        data_ov123_020e47e8 = 0;
    }
    if (WifiSetupPlatform_Get() == 0) {
        return;
    }
    o = WifiSetupPlatform_Get();
    o->vt->f1c(o);
    WifiSetupPlatform_Release();
}
