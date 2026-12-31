/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/local/Random.h>

#include <random>

std::mt19937::result_type Aws::Utils::GetRandomValue() {
  // Nothing here may wait for a lock: a fiber suspended inside the initializer lets another fiber
  // of the same thread initialize and use the same generator.
  thread_local std::mt19937 gen(std::random_device{}());

  return gen();
}
