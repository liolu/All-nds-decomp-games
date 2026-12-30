void ClassRegistry_Register(void *o);
extern char gUnitShadowChangeEventClassVtable[];
extern void *gCameraColorEventDataClass[3];
extern void *gUnitShadowChangeEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c90f0(void) {
    ClassRegistry_Register(&gCameraColorEventDataClass[3]);
    gUnitShadowChangeEventClass = gUnitShadowChangeEventClassVtable;
}
