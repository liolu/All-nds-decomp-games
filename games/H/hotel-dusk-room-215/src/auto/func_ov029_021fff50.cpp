/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov029_021fff50 -> func_ov029_021fcc04 */
/* func_ov029_021fff50: this-adjusting thunk (this -= 12) of the override func_ov029_021fcc04 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov029_021fcc04(void);

struct ThunkB0_ov029_021fff50 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov029_021fff50 {
    virtual void Target();
};
struct Thunk_ov029_021fff50 : ThunkB0_ov029_021fff50, ThunkB1_ov029_021fff50 {
    virtual void Key();
    void Target();
};

void Thunk_ov029_021fff50::Key() {}
