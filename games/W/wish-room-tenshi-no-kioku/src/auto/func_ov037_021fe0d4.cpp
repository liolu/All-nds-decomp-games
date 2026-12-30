/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov037_021fe0d4 -> func_ov037_021fdf0c */
/* func_ov037_021fe0d4: this-adjusting thunk (this -= 4) of the override func_ov037_021fdf0c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_021fdf0c(void);

struct ThunkB0_ov037_021fe0d4 {
    virtual void Base0Key();
};
struct ThunkB1_ov037_021fe0d4 {
    virtual void Target();
};
struct Thunk_ov037_021fe0d4 : ThunkB0_ov037_021fe0d4, ThunkB1_ov037_021fe0d4 {
    virtual void Key();
    void Target();
};

void Thunk_ov037_021fe0d4::Key() {}
