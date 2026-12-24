/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_022005e8 -> func_ov027_021fcbec */
/* func_ov027_022005e8: this-adjusting thunk (this -= 680) of the override func_ov027_021fcbec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_021fcbec(void);

struct ThunkB0_ov027_022005e8 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov027_022005e8 {
    virtual void Target();
};
struct Thunk_ov027_022005e8 : ThunkB0_ov027_022005e8, ThunkB1_ov027_022005e8 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_022005e8::Key() {}
