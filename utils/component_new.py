# {filename}
import asyncio
from typing import AsyncGenerator

async def validateInput(input: Config) -> AsyncGenerator[Dict, None]:
    """Async generator for configuration."""
    for item in config:
        await asyncio.sleep(0.5)
        yield transform(item)
