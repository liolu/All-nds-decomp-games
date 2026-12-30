void ClassRegistry_Register(void *o);
extern char gSoundEventDataClassVtable[];
extern void *gSoundEventClass[3];
extern void *gSoundEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4f8(void) {
    ClassRegistry_Register(&gSoundEventClass[3]);
    gSoundEventDataClass = gSoundEventDataClassVtable;
}
