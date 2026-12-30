typedef struct VT {
    void *f0;
    void (*f4)(void *);
    void *f8[4];
    void (*f18)(void *);
} VT;
typedef struct Obj {
    VT *vt;
} Obj;
extern Obj *WifiSetupPlatform_Get();
extern void WifiSetupPlatform_Release();
extern Obj *sWifiSystem;
void WifiSetupSystem_DestroySlot18(void) {
    Obj *o;
    if (sWifiSystem != 0) {
        if (sWifiSystem != 0) {
            sWifiSystem->vt->f4(sWifiSystem);
        }
        sWifiSystem = 0;
    }
    if (WifiSetupPlatform_Get() == 0) {
        return;
    }
    o = WifiSetupPlatform_Get();
    o->vt->f18(o);
    WifiSetupPlatform_Release();
}
