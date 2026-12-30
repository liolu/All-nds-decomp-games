void ClassRegistry_Register(void *o);
extern char gCameraSettingEventClassVtable[];
extern void *gCameraFCurveEventDataClass[3];
extern void *gCameraSettingEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd200(void) {
    ClassRegistry_Register(&gCameraFCurveEventDataClass[3]);
    gCameraSettingEventClass = gCameraSettingEventClassVtable;
}
