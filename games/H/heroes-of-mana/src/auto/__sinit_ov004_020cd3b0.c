void ClassRegistry_Register(void *o);
extern char gUnitAnimChangeEventClassVtable[];
extern void *gUnitShadowDataClass[3];
extern void *gUnitAnimChangeEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd3b0(void) {
    ClassRegistry_Register(&gUnitShadowDataClass[3]);
    gUnitAnimChangeEventClass = gUnitAnimChangeEventClassVtable;
}
