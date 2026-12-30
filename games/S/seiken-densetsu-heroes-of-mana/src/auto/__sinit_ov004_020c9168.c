void ClassRegistry_Register(void *o);
extern char gUnitAnimDataClassVtable[];
extern void *gUnitAnimChangeEventClass[3];
extern void *gUnitAnimDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9168(void) {
    ClassRegistry_Register(&gUnitAnimChangeEventClass[3]);
    gUnitAnimDataClass = gUnitAnimDataClassVtable;
}
