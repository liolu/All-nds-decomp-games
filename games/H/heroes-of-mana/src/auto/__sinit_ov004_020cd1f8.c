void ClassRegistry_Register(void *o);
extern char gCameraFCurveEventDataClassVtable[];
extern void *gCameraFCurveEventClass[3];
extern void *gCameraFCurveEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd1f8(void) {
    ClassRegistry_Register(&gCameraFCurveEventClass[3]);
    gCameraFCurveEventDataClass = gCameraFCurveEventDataClassVtable;
}
