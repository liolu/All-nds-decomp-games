void ClassRegistry_Register(void *o);
extern char gCameraSettingEventDataClassVtable[];
extern void *gCameraSettingEventClass[3];
extern void *gCameraSettingEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd248(void) {
    ClassRegistry_Register(&gCameraSettingEventClass[3]);
    gCameraSettingEventDataClass = gCameraSettingEventDataClassVtable;
}
