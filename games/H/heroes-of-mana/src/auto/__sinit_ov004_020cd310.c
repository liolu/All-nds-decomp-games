void ClassRegistry_Register(void *o);
extern char gCameraColorEventClassVtable[];
extern void *gPivotMotionEventDataClass[3];
extern void *gCameraColorEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd310(void) {
    ClassRegistry_Register(&gPivotMotionEventDataClass[3]);
    gCameraColorEventClass = gCameraColorEventClassVtable;
}
