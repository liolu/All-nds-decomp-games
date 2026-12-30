void ClassRegistry_Register(void *o);
extern char gCameraMotionEventDataClassVtable[];
extern void *gCameraMotionEventClass[3];
extern void *gCameraMotionEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8f38(void) {
    ClassRegistry_Register(&gCameraMotionEventClass[3]);
    gCameraMotionEventDataClass = gCameraMotionEventDataClassVtable;
}
