/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_02203b40 -> func_ov027_022000ec */
/* func_ov027_02203b40: this-adjusting thunk (this -= 12) of the override func_ov027_022000ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_022000ec(void);

struct ThunkB0_ov027_02203b40 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov027_02203b40 {
    virtual void Target();
};
struct Thunk_ov027_02203b40 : ThunkB0_ov027_02203b40, ThunkB1_ov027_02203b40 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_02203b40::Key() {}
