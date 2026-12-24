/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov031_021fdf24 -> func_ov031_021fcbac */
/* func_ov031_021fdf24: this-adjusting thunk (this -= 12) of the override func_ov031_021fcbac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov031_021fcbac(void);

struct ThunkB0_ov031_021fdf24 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov031_021fdf24 {
    virtual void Target();
};
struct Thunk_ov031_021fdf24 : ThunkB0_ov031_021fdf24, ThunkB1_ov031_021fdf24 {
    virtual void Key();
    void Target();
};

void Thunk_ov031_021fdf24::Key() {}
