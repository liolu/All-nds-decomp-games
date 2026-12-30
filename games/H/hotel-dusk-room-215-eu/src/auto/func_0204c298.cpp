/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0204c298 -> func_02045b18 */
/* func_0204c298: this-adjusting thunk (this -= 4) of the override func_02045b18 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02045b18(void);

struct ThunkB0_main_0204c298 {
    virtual void Base0Key();
};
struct ThunkB1_main_0204c298 {
    virtual void Target();
};
struct Thunk_main_0204c298 : ThunkB0_main_0204c298, ThunkB1_main_0204c298 {
    virtual void Key();
    void Target();
};

void Thunk_main_0204c298::Key() {}
