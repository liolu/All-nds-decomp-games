void ClassRegistry_Register(void *o);
extern char gCameraResetEventClassVtable[];
extern void *gCameraSettingEventDataClass[3];
extern void *gCameraResetEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9000(void) {
    ClassRegistry_Register(&gCameraSettingEventDataClass[3]);
    gCameraResetEventClass = gCameraResetEventClassVtable;
}
