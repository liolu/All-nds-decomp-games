void ClassRegistry_Register(void *o);
extern char gCameraMotionEventClassVtable[];
extern void *gNceMotionEventDataClass[3];
extern void *gCameraMotionEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd160(void) {
    ClassRegistry_Register(&gNceMotionEventDataClass[3]);
    gCameraMotionEventClass = gCameraMotionEventClassVtable;
}
