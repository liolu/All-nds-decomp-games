void ClassRegistry_Register(void *o);
extern char gPivotMotionEventClassVtable[];
extern void *gCameraResetEventDataClass[3];
extern void *gPivotMotionEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9050(void) {
    ClassRegistry_Register(&gCameraResetEventDataClass[3]);
    gPivotMotionEventClass = gPivotMotionEventClassVtable;
}
