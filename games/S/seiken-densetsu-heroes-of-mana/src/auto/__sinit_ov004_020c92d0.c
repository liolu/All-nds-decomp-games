void ClassRegistry_Register(void *o);
extern char gEventBootEventClassVtable[];
extern void *gSoundEventDataClass[3];
extern void *gEventBootEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c92d0(void) {
    ClassRegistry_Register(&gSoundEventDataClass[3]);
    gEventBootEventClass = gEventBootEventClassVtable;
}
