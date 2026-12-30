void ClassRegistry_Register(void *o);
extern char gCameraFCurveEventClassVtable[];
extern void *gCameraMotionEventDataClass[3];
extern void *gCameraFCurveEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8f60(void) {
    ClassRegistry_Register(&gCameraMotionEventDataClass[3]);
    gCameraFCurveEventClass = gCameraFCurveEventClassVtable;
}
