void ClassRegistry_Register(void *o);
extern char gUnitShadowDataClassVtable[];
extern void *gUnitShadowChangeEventClass[3];
extern void *gUnitShadowDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9118(void) {
    ClassRegistry_Register(&gUnitShadowChangeEventClass[3]);
    gUnitShadowDataClass = gUnitShadowDataClassVtable;
}
