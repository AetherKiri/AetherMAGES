#pragma once

#include "../../ui/ui.h"
#include "../sprites.h"

namespace Impacto {
namespace Profile {
namespace SysMesBox {

inline Impacto::UI::SysMesBoxType Type = Impacto::UI::SysMesBoxType::None;

// MO8 lays out plain system messages in native pixel coordinates.
inline float TextFontSize;
inline float TextLineHeight;
inline float TextMiddleY;
inline float TextX;
inline float AnimationSpeed;
inline float FadeInDuration;
inline float FadeOutDuration;

void Configure();

}  // namespace SysMesBox
}  // namespace Profile
}  // namespace Impacto