#pragma once
#define d_toggle_bind 0x2D /* VK_INSERT */

namespace overlay
{
    // Cheatware palette
    constexpr ImU32 CW_ACCENT      = IM_COL32(95, 233, 205, 255);   // mint cyan
    constexpr ImU32 CW_ACCENT_DIM  = IM_COL32(60, 168, 144, 255);
    constexpr ImU32 CW_BG          = IM_COL32(11, 12, 14, 255);
    constexpr ImU32 CW_BG_PANEL    = IM_COL32(16, 17, 20, 255);
    constexpr ImU32 CW_BG_INPUT    = IM_COL32(24, 25, 28, 255);
    constexpr ImU32 CW_BORDER      = IM_COL32(34, 36, 41, 255);
    constexpr ImU32 CW_TEXT        = IM_COL32(230, 232, 236, 255);
    constexpr ImU32 CW_TEXT_MUTED  = IM_COL32(122, 128, 138, 255);
    constexpr ImU32 CW_TEXT_DIM    = IM_COL32(70, 74, 82, 255);

    inline void setup_style()
    {
        ImGui::StyleColorsDark();
        ImGuiStyle* style = &ImGui::GetStyle();

        // colors
        style->Colors[ImGuiCol_WindowBg]         = ImColor(11, 12, 14, 255);
        style->Colors[ImGuiCol_ChildBg]          = ImColor(16, 17, 20, 255);
        style->Colors[ImGuiCol_PopupBg]          = ImColor(20, 21, 25, 245);
        style->Colors[ImGuiCol_Border]           = ImColor(34, 36, 41, 255);
        style->Colors[ImGuiCol_FrameBg]          = ImColor(24, 25, 28, 255);
        style->Colors[ImGuiCol_FrameBgHovered]   = ImColor(30, 32, 36, 255);
        style->Colors[ImGuiCol_FrameBgActive]    = ImColor(34, 36, 41, 255);
        style->Colors[ImGuiCol_Text]             = ImColor(230, 232, 236, 255);
        style->Colors[ImGuiCol_TextDisabled]     = ImColor(90, 96, 105, 255);
        style->Colors[ImGuiCol_Separator]        = ImColor(34, 36, 41, 255);
        style->Colors[ImGuiCol_SeparatorHovered] = ImColor(60, 168, 144, 255);
        style->Colors[ImGuiCol_SeparatorActive]  = ImColor(95, 233, 205, 255);
        style->Colors[ImGuiCol_Header]           = ImColor(0, 0, 0, 0);
        style->Colors[ImGuiCol_HeaderHovered]    = ImColor(34, 36, 41, 255);
        style->Colors[ImGuiCol_HeaderActive]     = ImColor(60, 168, 144, 90);
        style->Colors[ImGuiCol_Button]           = ImColor(24, 25, 28, 255);
        style->Colors[ImGuiCol_ButtonHovered]    = ImColor(30, 32, 36, 255);
        style->Colors[ImGuiCol_ButtonActive]     = ImColor(34, 36, 41, 255);
        style->Colors[ImGuiCol_CheckMark]        = ImColor(95, 233, 205, 255);
        style->Colors[ImGuiCol_SliderGrab]       = ImColor(95, 233, 205, 255);
        style->Colors[ImGuiCol_SliderGrabActive] = ImColor(120, 240, 215, 255);
        style->Colors[ImGuiCol_ScrollbarBg]      = ImColor(11, 12, 14, 0);
        style->Colors[ImGuiCol_ScrollbarGrab]    = ImColor(34, 36, 41, 255);
        style->Colors[ImGuiCol_ScrollbarGrabHovered] = ImColor(60, 168, 144, 255);
        style->Colors[ImGuiCol_ScrollbarGrabActive]  = ImColor(95, 233, 205, 255);
        style->Colors[ImGuiCol_Tab]              = ImColor(24, 25, 28, 255);
        style->Colors[ImGuiCol_TabHovered]       = ImColor(60, 168, 144, 80);
        style->Colors[ImGuiCol_TabActive]        = ImColor(95, 233, 205, 100);

        // geometry
        style->WindowRounding    = 6.0f;
        style->ChildRounding     = 4.0f;
        style->FrameRounding     = 3.0f;
        style->PopupRounding     = 4.0f;
        style->ScrollbarRounding = 3.0f;
        style->GrabRounding      = 3.0f;
        style->TabRounding       = 3.0f;
        style->WindowBorderSize  = 1.0f;
        style->FrameBorderSize   = 1.0f;
        style->ChildBorderSize   = 1.0f;
        style->WindowPadding     = ImVec2(0, 0);
        style->FramePadding      = ImVec2(8, 4);
        style->ItemSpacing       = ImVec2(8, 6);
        style->ItemInnerSpacing  = ImVec2(6, 4);
        style->ScrollbarSize     = 10.0f;
        style->GrabMinSize       = 10.0f;
        style->WindowTitleAlign  = { 0.5f, 0.5f };
        style->AntiAliasedFill   = true;
        style->AntiAliasedLines  = true;
        style->Alpha             = 1.0f;
    }

    void render();
    inline bool enabled = true;
}
