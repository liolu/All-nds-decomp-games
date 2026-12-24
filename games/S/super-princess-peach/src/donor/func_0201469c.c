/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Type7MarkerPresentation_DestroyAndFree from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp
 * src/game/type7_marker_presentation.c (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
extern const u8 data_0214a530[];
typedef struct Type7MarkerPresentation {
    const void *vtable;
    u8 *presentation;
    void *owner;
    s16 field0c;
    s16 field0e;
} Type7MarkerPresentation;
extern void func_0200cbb4(void *allocation);
extern void func_0200cb74(void *presentation);
Type7MarkerPresentation *func_0201469c(Type7MarkerPresentation *self) {
    self->vtable = data_0214a530;
    func_0200cb74(self->presentation);
    func_0200cbb4(self);
    return self;
}
